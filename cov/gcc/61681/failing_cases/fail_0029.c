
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
      /* CHANGED: inserted a goto label and a goto statement to jump into the loop body */
      d = 6;
    loop_start:
      if (!d)
	goto loop_end;
      for (g = 0; g < 1; g++)
	{
	  n = l = *f;
	  b = *p;
	}
      *n = 0;
      d--;
      goto loop_start;
    loop_end:
      ;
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