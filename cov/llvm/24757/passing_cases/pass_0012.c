
int printf (const char *, ...);

char b; /* changed: original global `char a = -127;` replaced by a variable `b` holding that value; the constant -127 is now assigned inside main */
int c;

char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char a = -127; /* changed: initial value of old global `a` moved here as a valid constant init */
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