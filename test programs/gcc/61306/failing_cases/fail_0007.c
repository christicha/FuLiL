
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;

  /* Changed: inserted a loop that executes once (loop counter i starts at 0,
     condition i < 1, incremented inside the body) so b is not modified here. */
  int i = 0;
  for (i = 0; i < 1; i++)
  {
    b = b; /* no-op: keeps b unchanged */
  }

  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}