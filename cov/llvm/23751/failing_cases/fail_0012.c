
int *a;
int b;
int **c = &a;
int d;

unsigned
fn1 (int p1, int p2)
{
  return p1 + p2;
}

/* changed: added helper function */
int
fn3 (int x)
{
  return -x;
}

void
fn2 (unsigned char p)
{
  int t;
  *c = &b;
  /* changed: inserted a function call in the statement body, reusing variables p and d */
  t = fn3 ((int) p) + d;
  *a = p > fn1 (p, t | -2);
}

int
main ()
{
  fn2 (2);

  if (b != 1)
  {
    __builtin_abort ();
  }

  return 0;
}