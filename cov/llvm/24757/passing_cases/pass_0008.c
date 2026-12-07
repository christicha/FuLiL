
int printf (const char *, ...);

/* changed: 'char a' -> 'int a' (removed narrow char/signed modifier; -127 still representable) */
int a = -127;
int b;





int
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  int *c = &a;              /* changed: pointer type now 'int *' to match 'a' */
 lbl:
  b = ~(*c)--;
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}