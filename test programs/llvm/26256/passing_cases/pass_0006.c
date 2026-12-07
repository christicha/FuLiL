
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;





void
fn1 ()
{ 
  char g = c, h = c = c | 195;
  /* Changed: inserted a goto statement to skip the dead if statement */
  if (d)
    goto skip_dead;
  /* End changed */
  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      e ^= f;
  /* Changed: label target for the goto */
skip_dead:
  /* End changed */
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