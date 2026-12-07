
int a;
int b;
int c;  // added variable to reuse in branch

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
  b = fn2 (fn1 (a), a);
  // added branch statement reusing variables
  if (b)
  {
    c = fn1 (b);
    a = c;
  }
  else
  {
    c = fn2 (a, (short) b);
    b = c;
  }
  return 0;
}