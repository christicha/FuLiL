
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
  /* changed: inserted a goto statement in the loop body and reused variable e */
  for (e = 0; e; e++)
  {
    goto skip;
    ;
skip:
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
      /* changed: inserted a goto statement in the loop body, avoiding an infinite loop */
      goto done;
      ;
done:
      ;
    }
  }
  *i = bar ();
  printf ("%d\n", f); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}