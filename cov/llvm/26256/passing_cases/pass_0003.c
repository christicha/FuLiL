
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;

void
fn1 ()
{ 
  char g = c, h = c = c | 195;

  /* inserted: jump over the first if-statement, changing control flow */
  if (d)
    goto skip1;

  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      e ^= f;
skip1:
  /* reused g in place of a: semantic difference from original `a = 2 & g;` */
  a = 2 & g;
  if (h >= c || g)
    printf ("%d\n", b);
  if (a)
    { 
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