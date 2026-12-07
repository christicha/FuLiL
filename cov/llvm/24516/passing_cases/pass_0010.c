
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
  int i;                        /* new loop counter variable */

  /* added a for loop that reuses c and accumulates into a fresh local
     value; kept everything else structurally identical */
  c = 0;
  for (i = 0; i < 3; i++)       /* new loop statement in the body */
  {
    c = fn2 (-1, a && 1) + i;
  }

  e = fn1 ((unsigned) c > 33000) + 2;

  printf("%d\n", e);

  return 0;
}