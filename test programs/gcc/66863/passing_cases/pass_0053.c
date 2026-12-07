
int a;
int b;

int
fn1 (int p1)
{
  a = p1;               /* changed: reuse global variable a */
  goto skip;            /* changed: inserted goto statement */
  if (p1 < -2147483647)
  {
    return 0;
  }
  else
  {
    return 1;
  }
skip:                   /* changed: goto label */
  return (a < -2147483647) ? 0 : 1;  /* changed: equivalent-ish flow after goto */
}

int
fn2 (int p1, short p2)
{
  return p2 ? p1 % p2 : 0;
}

int
main ()
{
  b = fn2 (fn1 (a), a);
  return 0;
}