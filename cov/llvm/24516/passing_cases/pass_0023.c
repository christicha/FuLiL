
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
  c = fn2 (-1, a && 1);
  e = fn1 ((unsigned) c > 33000) + 2;

  /* changed: inserted a for loop that reuses variables c and e,
     keeping the same final observable value of e */
  {
    int i;
    for (i = 0; i < 3; i++)
      {
        c = fn2 (-1, a && 1);
        e = fn1 ((unsigned) c > 33000) + 2;
      }
  }

  printf("%d\n", e);

  return 0;
}