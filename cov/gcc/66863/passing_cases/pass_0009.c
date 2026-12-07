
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
  volatile int local_a = a; /* inserted volatile qualifier on a local variable derived from 'a' */
  b = fn2 (fn1 (local_a), local_a);
  return 0;
}