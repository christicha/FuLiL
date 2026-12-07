
short a = -1;
int b;
char c;

void
set_b (void)
{
  b = a | c;
}

int
main ()
{
  c = a;
  set_b ();  /* changed: replaced "b = a | c;" with a function call */
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}