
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
  /* Changed: inserted an if statement around the original assignment,
     reusing variables a and b. When a is zero, set b to 0; otherwise
     perform the original computation. This avoids undefined behavior
     from modulo-by-zero since fn2(a) is only called when a != 0. */
  if (a == 0)
  {
    b = 0;
  }
  else
  {
    b = fn2 (fn1 (a), a);
  }
  return 0;
}