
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
	  /* CHANGED: inserted a while loop reusing variable g as loop counter;
	     resets g to 0 and iterates up to 2, executing *n = 0 each iteration.
	     This keeps behavior equivalent since *n = 0 is idempotent. */
	  g = 0;
	  while (g < 2)
	    {
	      *n = 0;
	      g++;
	    }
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