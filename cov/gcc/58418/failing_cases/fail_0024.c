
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
  // //###@@@### CHANGED: replaced the outer for loop with a goto-based loop
  // //###@@@### so the body/iteration semantics stay the same without UB.
  if (j)
    goto outer_body;
  goto after_outer;

outer_body:
  for (;; a--)
  {
    ;
  }

  // //###@@@### CHANGED: iteration step of the former `for (; j; j++)`
  j++;
  if (j)
    goto outer_body;

after_outer:
  *i = bar ();
  printf ("%d\n", f); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}