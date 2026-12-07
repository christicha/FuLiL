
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
  /* CHANGED: inserted a for loop that reuses variable 'a' as its counter,
     iterating exactly once so that the original assignment's semantics
     (b = fn2(fn1(a), a)) are preserved. */
  for (a = 0; a < 1; a++)
  {
    b = fn2 (fn1 (a), a);
  }
  return 0;
}