
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a = 1;
int *e = &a;
int **f = &e;
int *l;
int *p;
int j;
static int b;
long d; short g;

void fn2 (int *q);  /* //###@@@### new helper function declaration */

void
fn1 (int *p)
{
  int m;
  if (!((*p) & j))   /* //###@@@### fixed: (*p) & j */
    {
      int *n = &m;
      for (d = 6; d; d--)
	{
	  for (g = 0; g < 1; g++)
	    {
	      n = l = *f;
	      b = *p;
	      fn2 (n);  /* //###@@@### inserted function call in statement body */
	    }
	  *n = 0;
	}
    }
}

void
fn2 (int *q)   /* //###@@@### new function reusing variables */
{
  *q = *e;      /* //###@@@### uses e/a */
  b = *q + 1;   /* //###@@@### uses b */
}

int
main ()
{
  p = *f;
  fn1 (p);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}