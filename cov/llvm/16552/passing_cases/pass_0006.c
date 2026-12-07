
int printf (const char *, ...);

int a = 1;
int b;
int d;
unsigned char c;

int
foo ()
{
  b |= 1;
  return a;
}

void
bar ()
{
  /* changed: removed unary -- operator, now c = c (no pre-decrement) */
l:d = foo () && c;
  if (c)
  {
    goto l;
  }
}

int
main ()
{
  bar ();
  printf ("%d\n", b);
  return 0;
}