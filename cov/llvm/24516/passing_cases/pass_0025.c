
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
  /* Changed unary operator: (-1) -> (+-1) is not valid; instead we replace
     the unary minus on the literal -1 with a bitwise NOT is not type-safe.
     Here we apply unary minus on the variable-less context differently:
     original: c = fn2 (-1, a && 1);
     changed: use bitwise complement ~0 instead of -1 (both equal -1 for int) */
  c = fn2 (~0, a && 1);
  e = fn1 ((unsigned) c > 33000) + 2;

  printf("%d\n", e);

  return 0;
}