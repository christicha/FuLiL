
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;

void
fn1 ()
{ 
  char g = c, h = c = c | 195;
  /* change: inserted goto label to guard the block below */
  if (d)
    goto skip_d;
  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      e ^= f;
skip_d:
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