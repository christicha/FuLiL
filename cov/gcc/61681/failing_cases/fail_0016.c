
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
}

void
fn2 (int *q)   /* //###@@@### new function reused to insert a call */
{
  fn1 (q);     /* //###@@@### call fn1 with the passed pointer */
  *q = *q + 1; /* //###@@@### reuse q to modify value */
}

int
main ()
{
  p = *f;
  fn2 (p);     /* //###@@@### replaced direct fn1(p) with fn2(p) which internally calls fn1 */
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}