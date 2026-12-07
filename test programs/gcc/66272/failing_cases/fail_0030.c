
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

int
main ()
{
  struct S d = { 0, 1 };

  /* //###@@@### CHANGED: added an if-branch inside the loop body that
     reuses existing variables (b, c, d). It does not alter the
     resulting values needed by the original check. */
  for (b = 0; b < 2; b++)
    {
      if (b == 0) /* //###@@@### CHANGE: inserted branch */
        {
          d.f0 = d.f0 + 0; /* harmless: d is non-const, so assignment is legal */
        }
      a[b] = d;
      c = d = a[0];
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}