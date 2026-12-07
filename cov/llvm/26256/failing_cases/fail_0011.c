
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;

/* added a helper function to be called from inside fn1's body */
void
fn2 ()
{
  b = a + c;      /* reuse existing globals a, b, c */
  e ^= f;         /* reuse existing globals e, f */
}

void
fn1 ()
{ 
  char g = c, h = c = c | 195;
  if (d)
    ;
  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      e ^= f;
  a = 2 & g;
  if (h >= c || g)
    printf ("%d\n", b);
  if (a)
    { 
      fn2 ();     /* inserted function call in the statement body */
      fn1 ();
      for (;;)
        ;
    }
}

int
main ()
{ 
  fn1 ();
  return 0;
}