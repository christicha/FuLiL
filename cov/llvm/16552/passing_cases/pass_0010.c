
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
  /* Inserted branch: if d is nonzero, increment a (reusing variable a) */
  if (d)
  {
    a = a + 1;
  }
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