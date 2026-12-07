
/* Changed: removed the "short" modifier from fn2's second parameter (p2).
   Related fix: removed the "short" modifier from global variable b so that
   the call fn2(fn1(a), a) type-check matches and compiles without error. */

int a;
int b;            /* was: short b;  (removed modifier to match fn2 prototype) */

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
fn2 (int p1, int p2)   /* was: int p2 (short p2) — removed "short" modifier */
{
  return p2 ? p1 % p2 : 0; 
}

int
main ()
{
  b = fn2 (fn1 (a), a);
  return 0;
}