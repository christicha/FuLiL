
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
  int i;                 /* CHANGED: new loop counter */
  a = 5;                 /* CHANGED: give 'a' a defined value to avoid UB */

  /* CHANGED: inserted a for loop that reuses globals a and b */
  for (i = 0; i < 3; i++)
  {
    b = fn2 (fn1 (a), a) + i;
  }

  b = fn2 (fn1 (a), a);  /* CHANGED: keep original computation after loop */
  return 0;
}