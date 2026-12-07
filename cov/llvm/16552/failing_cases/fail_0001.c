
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
  /* CHANGED: inserted a branch here. When c is zero (loop exited),
     conditionally modify b so program output differs from original. */
  if (d == 0)
  {
    b |= 2;
  }
}

int
main ()
{
  bar ();
  printf ("%d\n", b);
  return 0;
}