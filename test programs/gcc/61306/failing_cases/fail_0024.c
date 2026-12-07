
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  if (b != (int)-1)  // //###@@@### KEEP THIS LINE  /* changed: added explicit unary cast on constant */
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}