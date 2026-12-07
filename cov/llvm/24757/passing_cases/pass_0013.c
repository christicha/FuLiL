
int printf (const char *, ...);

volatile char a = -127;  /* changed: added volatile qualifier to a */
int b;





char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  volatile char *c = &a;
 lbl:
  b = ~(*c)--;
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}