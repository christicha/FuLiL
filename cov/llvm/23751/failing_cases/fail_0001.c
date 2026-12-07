
int *a;
int b;
int **c = &a;
int d;





unsigned
fn1 (int p1, int p2)
{
  return p1 + p2;
}

void
fn2 (unsigned char p)
{
  *c = &b;
  /* Changed: wrapped the assignment in a branch statement, reusing existing variables */
  if (p != 0)
  {
    *a = p > fn1 (p, d | -2);
  }
  else
  {
    *a = 0;
  }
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