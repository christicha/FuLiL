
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
  foo (); /* inserted function call: reuse foo() to mutate state (a++) after bar() */
  printf ("%d\n", b);
  return 0;
}