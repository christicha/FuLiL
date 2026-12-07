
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
l:d = foo () && c;   /* changed: removed unary -- operator on variable c (originally "&& --c") */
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