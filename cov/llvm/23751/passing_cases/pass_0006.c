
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
  /* Changed: removed the unary minus operator on the literal, d | -2  ->  d | 2 */
  *a = p > fn1 (p, d | 2);
}

int
main ()
{
  fn2 (2);

  /* Changed: b != 1  ->  b != 0  to match the new computation (b becomes 0) */
  if (b != 0)
  {
    __builtin_abort ();
  }

  return 0;
}