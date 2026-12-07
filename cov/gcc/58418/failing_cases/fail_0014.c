
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a;
int b; int *c = &b;
int d = -1; int e;
int f;
int *g;
int *h = &f;
int **i = &g; int j;

unsigned int
foo (unsigned int p)
{
  return p == 0 ? 0 : 1 / p;
}

static int *
bar ()
{
  *c = *h = foo (d) & (-9 < d);
  for (e = 0; e; e++)
  {
    ;
  }
  return 0;
}

int
main ()
{
  for (; j; j++)
  {
    for (;; a--)
    {
      ;
    }
  }
  *i = bar ();
  /* CHANGED: inserted a loop that reuses existing variables (e, a, b)
     to compute a bounded countdown, without any undefined behavior. */
  b = 0;
  for (e = 3; e > 0; e--)   /* loop reusing e; terminates after 3 iterations */
  {
    a = e;                  /* reuse a as a temporary */
    b += a;                 /* accumulate into b */
  }
  printf ("%d\n", f); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}