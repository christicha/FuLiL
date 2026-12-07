
short a = -1;
int b;
char c;







int
main ()
{
  c = a;
  b = a | c;
  /* CHANGED: added a for loop with an external counter to avoid C99 declaration issue */
  {
    int i;
    for (i = 0; i < 1; i++)
    {
      b = b | 0;
    }
  }
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}