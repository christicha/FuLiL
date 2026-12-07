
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
  /* Change: inserted an if-branch before computing b, reusing variables a and b. */
  if (a == 0)
  {
    a = fn1 (a);
  }
  b = fn2 (fn1 (a), a);
  return 0;
}