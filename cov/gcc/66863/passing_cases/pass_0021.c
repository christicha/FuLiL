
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
  /* Changed: inserted a goto that jumps forward, and reused variable 'b'
     as an intermediate for fn1's result before computing the final value. */
  b = fn1 (a);
  goto compute;
compute:
  b = fn2 (b, a);
  return 0;
}