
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

/* added helper function to insert a call in main */
int
fn3 (int p1)
{
  return p1 + 1;
}

int
main ()
{
  /* modified: inserted a call to fn3, reusing variable a */
  b = fn2 (fn1 (fn3 (a)), a);
  return 0;
}