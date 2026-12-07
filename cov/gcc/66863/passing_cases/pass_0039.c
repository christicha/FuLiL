
int a;
int b;

int
fn1 (int p1)
{
  if (p1 < -2147483647)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

int
fn2 (int p1, short p2)
{
  return p2 ? p1 % p2 : 0;
}

int
main ()
{
  /* changed: inserted a goto statement that jumps over the assignment,
     reusing variable a to compute fn1(a) first */
  goto compute;
  b = fn2 (fn1 (a), a);
  return 0;
compute:
  a = fn1 (a);          /* reuse a: overwrite a with fn1(a) */
  b = fn2 (a, (short)a); /* then use the reused a */
  return 0;
}