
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
  unsigned int t = *p; // changed: added unsigned modifier variable
  if (!(t & j))
    {
      int *n = &m;
      for (d = 6; d; d--)
	{
	  for (g = 0; g < 1; g++)
	    {
	      n = l = *f;
	      b = t;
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