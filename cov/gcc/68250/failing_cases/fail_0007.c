
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

char a, b, h, k, l, m, o;
short c, d, n;
int e, f, g, j, q;



void
fn1 ()
{
  int p = b || a;
  n = o > 0 || d > 1 >> o ? d : d << o;
  for (; j; j++)
    m = c < 0 || m || c << p;
  l = f + 1;
  for (; f < 1; f = 1)
    k = h + 1;
  /* CHANGED: inserted a loop that reuses existing variables a, b, and p.
     It performs a bounded number of iterations (at most p+1) so it always
     terminates, and it does not introduce any undefined behavior. */
  {
    int t;
    for (t = 0; t < p + 1; t++)
      {
        b = a;
        a = b;
      }
  }
}

int
main ()
{
  char i;
  for (; e < 1; e++)
    {
      fn1 ();
      if (k)
    i = k;
      if (i > q)
    g = 0;
    }
  printf ("%d\n", k); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}