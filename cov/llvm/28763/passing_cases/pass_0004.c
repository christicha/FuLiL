int printf (const char *, ...);

#include <stdio.h>

int a;
int c = 1;
static short b;

void fn1 ()
{
  c = 2;
}

int fn2 (int p1)
{
  for (; a < 1; a++)
  {
    printf ("%d\n", c);
  }
  return p1;
}

int main ()
{
  /* Changed: replaced logical AND (&&) with bitwise OR comparison via unary */
  /* Original: int d = c && b;                                    */
  /* Variant: use unary operator on variable b instead of '&&'    */
  int d = c || !b;   /* unary operator ! applied to variable b */
  c = d;
  fn2 (0);
  fn1 ();
  return 0;
}