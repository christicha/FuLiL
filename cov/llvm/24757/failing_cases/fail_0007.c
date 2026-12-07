
int printf (const char *, ...);

char a = -127;   /* unchanged: no explicit long/short/signed/unsigned modifier was present on any variable to remove; plain 'char' retained */
int b;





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