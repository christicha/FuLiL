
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
  /* Changed: qualified 'a' as volatile in main's fn2 call is not possible since 'a' is global.
     Instead, declare a local volatile copy and pass it. */
  volatile int va = a; /* Changed: local volatile copy of 'a' */
  b = fn2 (fn1 (va), va);
  return 0;
}