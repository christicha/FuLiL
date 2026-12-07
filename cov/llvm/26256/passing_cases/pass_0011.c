
// Variant: inserted a goto statement inside fn1's body and reused variables.
// Changes are marked with comments below. Everything else matches the input.

int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;

void
fn1 ()
{ 
  char g = c, h = c = c | 195;
  /* CHANGED: added label at top of body and a goto that jumps over the
     "if (d) ;" statement, reusing the existing variable d as target. */
  int reused = 0;      /* CHANGED: reused variable added */
top:                   /* CHANGED: label for goto */
  if (d)
    ;
  goto skip_if;        /* CHANGED: insert goto statement */
skip_if:               /* CHANGED: label */
  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      e ^= f;
  a = 2 & g;
  if (h >= c || g)
    printf ("%d\n", b);
  if (a)
    { 
      /* CHANGED: use goto to break out instead of directly recursing,
         reusing 'reused' as the guard variable. */
      reused = 1;
      if (reused)          /* CHANGED */
        goto done;         /* CHANGED: goto replaces fall-through */
      fn1 ();
      for (;;)
        ;
    }
done:                      /* CHANGED: label for goto above */
  return;
}

int
main ()
{ 
  fn1 ();
  return 0;
}