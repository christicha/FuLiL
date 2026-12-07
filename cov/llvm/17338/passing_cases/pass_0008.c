
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & ~t) > 0;  /* changed: applied unary ~ to t before the bitwise AND */

  printf ("%d\n", a);

  return 0;
}