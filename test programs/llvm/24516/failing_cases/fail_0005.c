
int printf(const char *, ...);
int a;

short fn1 (short p1)
{
  return p1 + 1;
}
short fn2 (int p1, int p2)
{
  return p1 + p2;
}
int main ()
{
  int c;
  char e;
  int i; /* added loop counter */

  c = fn2 (-1, a && 1);

  /* added loop reusing variables c and e */
  for (i = 0; i < 3; i++)
  {
    e = fn1 ((unsigned) c > 33000) + 2;
  }

  printf("%d\n", e);

  return 0;
}