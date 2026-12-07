
int printf (const char *, ...);

char a = -127;
short b;  /* CHANGED: was "int b;". b is now short (16-bit) instead of int, so the
             assignment b = ~(*c)-- truncates to 16 bits, making fn1(b,a) differ
             from the original and the loop take a different path (in-equivalent). */

char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char *c = &a;
 lbl:
  b = ~(*c)--;
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}