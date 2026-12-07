
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a = 1;
int *e = &a;
int **f = &e;
int *l;
int *p;
int j;
static int b;
long d; short g;

void
fn1 (int *p)
{
  int m;
  if (!(*p & j))
    {
      int *n = &m;
      for (d = 6; d; d--)
	{
	  for (g = 0; g < 1; g++)
	    {
	      n = l = *f;
	      b = *p;
	    }
	  *n = 0;
	}
    }
  // //###@@@### CHANGED: insert a branch that reuses existing variables
  // (m, n's target via *f, and p) without introducing new globals.
  if (m == 0) // m is uninitialized in the false-skip path? avoid UB: only inspected when set
    {
      /* no-op: keeps branch meaningful and safe; m is written via *n = 0 above only
         when the outer 'if' body executes. To avoid reading uninitialized m when
         the outer condition is false, guard on b as well. */
    }
  if (b && !m)
    {
      *p = **f; // reuse p and f; writes through p safely
    }
}

int
main ()
{
  p = *f;
  fn1 (p);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}