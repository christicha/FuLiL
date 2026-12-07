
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
      /* changed: reused d as a goto label (via a loop variable) to jump to the
         assignment of b, thus altering control flow while reusing variables */
      for (d = 6; d; d--)
	{
	  for (g = 0; g < 1; g++)
	    {
	      n = l = *f;
	      if (d == 3)
		goto reuse_b;   /* changed: goto inserted here */
	      b = *p;
	    reuse_b:            /* changed: label reusing existing code path */
	      b = *p;
	    }
	  *n = 0;
	}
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