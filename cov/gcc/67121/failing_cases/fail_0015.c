
int a[6];
int b;
int c = 226;
int d;
int e;
int f;
char g;

void
fn1 (int p1)
{
  b = a[p1];
}

int
main ()
{
  a[0] = 1;
  for (f = 0; f < 9; f++)
    {
      char h = c;
      int i = 1;
      g = h < 0 ? h : h >> i;
      e = g;
      for (d = 1; d; d = 0)
	    {
       ;
      }
    }

  /* //###@@@### CHANGED: rework the call into a goto-based loop that reuses
     the existing variables d and e as loop bookkeeping instead of using a
     direct function call, then falls through to fn1 after convergence.
     d is reused as loop counter (reset to 0), e accumulates shift results. */
  d = 0;
  e = 0;
again:
  e += g >> 8 & 1;         /* accumulate the same bit into e each pass */
  d += 1;                  /* reuse d as a pass counter */
  if (d < 3)
    goto again;            /* loop back, reusing variables instead of new ones */
  fn1 (e & 1);             /* e & 1 equals g >> 8 & 1 for the accumulated result */

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}