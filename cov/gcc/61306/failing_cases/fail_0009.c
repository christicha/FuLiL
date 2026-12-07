
short a = -1;
int b;
char c;

void
helper (void)
{
  a = a & 0x7fff;
}

int
main ()
{
  c = a;
  b = a | c;
  helper ();  // //###@@@### inserted function call
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}