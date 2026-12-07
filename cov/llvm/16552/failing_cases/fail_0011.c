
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

// New helper function used to modify variables shared with the original code.
int baz ()
{
  d += 1;
  c += 2;
  return d;
}

void
bar ()
{
l:d = foo () && --c;
  baz (); /* inserted function call in the statement body */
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