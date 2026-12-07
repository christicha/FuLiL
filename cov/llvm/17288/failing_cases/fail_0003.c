
int printf (const char *, ...);

short a;
int b;
long c; // changed: added 'long' modifier to variable c

int
foo ()
{
  a++;
  return 1;
}

void
bar ()
{
 lbl:
  b &= c || foo ();
  if (a)
  {
    goto lbl;
  }
}

int
main ()
{
  b = 8;
  bar ();
  printf ("%d\n", b);
  return 0;
}