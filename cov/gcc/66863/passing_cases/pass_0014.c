
int a;
int b;

int
fn1 (int p1)
{
  /* changed: flipped comparison operator from '<' to '>='
     (this makes the program semantically in-equivalent).
     Note: there were no unary operators on variables in the input. */
  if (p1 >= -2147483647) 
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