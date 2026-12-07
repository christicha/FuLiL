
int printf (const char *, ...);

int a = 8, b, d, e, f;
short c;

/* NEW: added helper function to be called from fn1's statement body */
void
fn2 ()
{
  /* reuse existing globals; no new behavior that causes UB */
  b = a + e;
  e = b ^ f;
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
      fn2 ();          /* NEW: inserted function call in the statement body */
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