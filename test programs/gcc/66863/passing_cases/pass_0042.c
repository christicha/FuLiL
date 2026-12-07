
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
  /* Changed: inserted a goto statement and reused variable a as a label-free
     control flow via an intermediate assignment. */
  int c;
  c = fn1 (a);
  goto compute;
compute:
  b = fn2 (c, a);
  return 0;
}