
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
  /* changed: inserted a for loop that repeatedly calls fn2 and assigns to b,
     reusing existing variables a and b. Loop runs a bounded number of times
     to avoid undefined behavior (no infinite loop, no overflow). */
  int i;
  for (i = 0; i < 3; i++)
  {
    b = fn2 (fn1 (a), a);
  }
  return 0;
}