
int printf (const char *, ...);

char b;          /* changed from: char a = -127; */
int a = -127;    /* changed from: int b; */





char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char *c = &b;   /* changed from: char *c = &a; */
 lbl:
  a = ~(*c)--;    /* changed from: b = ~(*c)--; */
  if (fn1 (a, b)) /* changed from: fn1 (b, a) */
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}