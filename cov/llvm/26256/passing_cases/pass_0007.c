
int printf (const char *, ...);

int a = 8, b, d, e, f;  /* restored global variable declarations (were missing) */
short c;

void fn2 ()            /* NEW: helper function inserted to be called from statement body */
{
  b = b + 1;
}

void
fn1 ()
{ 
  char g = c, h = c = c | 195;
  if (d)
    ;
  if ((!a && c > d) || c < d)
    for (g = 0; g < 20; g++)
      {                /* CHANGED: wrapped loop body to insert a function call */
        fn2 ();        /* inserted call reusing global variable b */
        e ^= f;
      }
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