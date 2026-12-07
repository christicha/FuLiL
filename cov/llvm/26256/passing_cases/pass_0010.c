
int printf (const char *, ...);

int a = 8, b, d, e, f;
volatile int on = 0; /* added: used as goto flag guard */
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
  if (h >= c || g)
    printf ("%d\n", b);
  if (a)
    { 
      /* changed: inserted a goto statement jumping into a labeled block */
      goto loop;
      for (;;)
        ;
    }
  return;
loop: /* changed: label for the goto above */
  if (on)
    return;
  fn1 ();
}

int
main ()
{ 
  fn1 ();
  return 0;
}