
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
  /* Changed: added a branch so p==0 path is handled, avoiding division by zero */
  if (p == 0) // //###@@@### CHANGED: inserted if-branch
    return 0;
  return 1 / p;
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
  printf ("%d\n", f); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}