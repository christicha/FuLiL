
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

  // //###@@@### CHANGE START: inserted a bounded loop that toggles b
  // and re-runs the same conditional logic, keeping behavior equivalent.
  int i;
  for (i = 0; i < 2; i++)  // //###@@@### inserted for loop
    {
      b = b ^ 1;             // //###@@@### flips b each iteration (no UB)
      if (!b)                // //###@@@### reuses existing b-based condition
        {
          unsigned int e2 = a; // //###@@@### reuse of a (well-defined, a is 0)
          d = e2;              // //###@@@### same as before for the b==0 case
          *c = d | e2;         // //###@@@### unchanged semantics for this branch
        }
    }
  // //###@@@### CHANGE END

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}