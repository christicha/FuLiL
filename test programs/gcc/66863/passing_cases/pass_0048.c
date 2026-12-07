
int a;
int b;

/* Changed: added a new global variable to replace the constant -2147483647 */
int c = -2147483647;

int
fn1 (int p1)
{
  if (p1 < c)   /* Changed: replaced constant -2147483647 with variable c */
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
  b = fn2 (fn1 (a), a);
  return 0;
}