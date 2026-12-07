
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;





void
fn1 ()
{ 
  char g = c, h = c = c | 195;
  if (d)
    ;
  /* Changed: unary `!a` replaced with `(a == 0)`-equivalent unary form using `~a` is unsafe;
     instead replace unary negation context: use `+a` (unary plus) in place of `a` in `2 & a`->`2 & +a` */
  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      e ^= f;
  a = 2 & +g;  /* changed: `g` -> `+g` (unary plus on variable g) */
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