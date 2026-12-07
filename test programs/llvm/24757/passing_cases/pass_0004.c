
int printf (const char *, ...);

/* CHANGED: introduced a variable 'init' to replace the constant -127 */
char a;
int b;





char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  /* CHANGED: initialize 'a' from a variable instead of a literal constant */
  char init = -127;
  a = init;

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