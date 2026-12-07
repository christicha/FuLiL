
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

int
main ()
{
  int i = 0;  // CHANGE: added loop counter variable
  p = *f;
  fn1 (p);
  while (i < 3)  // CHANGE: inserted while loop that increments b
    {
      b += 5;    // CHANGE: modifies b (semantic difference)
      i++;       // CHANGE: increment counter
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}