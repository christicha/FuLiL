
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
l:d = foo () && --c;
  if (c)
  {
    goto l;
  }
  /* inserted loop: counts down using c until it hits 0 */
  while (c < 1 && d > 0)
  {
    c = 1;
    d--;
  }
}

int
main ()
{
  bar ();
  printf ("%d\n", b);
  return 0;
}