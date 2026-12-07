
/* Changed: the unary minus on the initializer of `t` (-1) is replaced by
   the bitwise NOT of 0, i.e. `~0LL` instead of `-1`. Both produce -1 as a
   long long, but the unary operator applied to the variable/value differs. */
int printf (const char *, ...);

int main ()
{
  long long t = ~0LL;         /* was: long long t = -1; */
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}