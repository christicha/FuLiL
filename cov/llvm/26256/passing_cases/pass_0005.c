
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;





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
  /* Changed: insert a goto that reuses variable `g` as a label-like
     control transfer point, making the subsequent code skipped when g==0. */
  if (!g)
    goto skip_print;
  if (h >= c || g)
    printf ("%d\n", b);
skip_print:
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