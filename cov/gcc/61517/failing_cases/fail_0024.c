
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = a;
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  // Changed: added loop that never executes (bound is a variable, not constant),
  // so behavior is unchanged and no declarations are needed in the for-init.
  int i;  // declared outside for-init to avoid C99 declaration-in-for issue
  for (i = 0; b && i < b; i++)  // b is 0 here, so loop body never runs
    {
      *c = 0;
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}