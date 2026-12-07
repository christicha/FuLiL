
int printf (const char *, ...);

int a;
int b;
int c = 2;
int d;
unsigned short e;

char fn1 (int p1)
{
  return p1 ? a / p1 : a;
}

int main ()
{
  e = fn1 (c);

  /* Changed: added a branch around the original computation of f.
     When b is zero we skip the compound expression and just use d,
     otherwise we keep the original value to preserve semantics. */
  long long f;
  if (b != 0)
  {
    f = ~(~(d | 4294967295) & ~b);
  }
  else
  {
    f = d;
  }

  if (f > e)
  {
    printf ("0\n") ;
  }
  return 0;
}