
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
  /* CHANGE: inserted branch that reuses `e` and `d`, guards against
     division-by-zero and modifies `b` (pointed by `c`) on a condition */
  if (e == 0)
  {
    *c = foo (d + 1);
  }
  else
  {
    *c = foo (0);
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
  printf ("%d\n", f); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}