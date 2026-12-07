
int printf (const char *, ...);

/* changed: removed the 'char' modifier from 'a', now declared as 'int' */
int a = -127;
int b;

char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char *c = (char *)&a;   /* cast needed since 'a' is now int */
 lbl:
  b = ~(*c)--;
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}