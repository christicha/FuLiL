
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

char a, b, h, k, l, m, o;
short c, d, n;
int e, f, g, j, q;



void
fn1 ()
{
  /* Changed: removed local `int p = b || a;` and replaced uses of `p` with global `q` */
  n = o > 0 || d > 1 >> o ? d : d << o;   /* unchanged (did not use p here) */
  for (; j; j++)
    m = c < 0 || m || c << q;   /* Changed: `p` -> `q` */
  l = f + 1;
  for (; f < 1; f = 1)
    k = h + 1;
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