
int printf (const char *, ...);

short a;
int b;
int c;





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
  /* changed: replaced `b &= c || foo ()` with `b &= !c || foo ()`
     (applied unary `!` to variable `c`) */
  b &= !c || foo ();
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