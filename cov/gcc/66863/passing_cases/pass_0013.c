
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
  // Changed: replaced the second argument `a` with `b` in the call to fn2
  b = fn2 (fn1 (a), b);
  return 0;
}