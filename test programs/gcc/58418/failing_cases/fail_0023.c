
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

/* new helper function inserted; returns via global reuse */
static void
baz ()
{
  /* reuse e and j: set e to a non-constant-derived value, then reset it */
  e = foo (j + 2);
  j = e; /* reuses j; value still 0 at runtime */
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
  /* inserted call to baz in the statement body, placed so e/j remain 0 in effect */
  baz (); /* //###@@@### inserted function call */
  *i = bar ();
  printf ("%d\n", f); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}