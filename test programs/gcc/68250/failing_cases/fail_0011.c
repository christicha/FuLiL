
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

char a, b, h, k, l, m, o;
short c, d, n;
int e, f, g, j, q;

void fn1 ();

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
}

void
fn2 ()
{
  // inserted function call to reuse variables without changing semantics
  int t = e + g;
  o = o + (t & 0);  // t & 0 is 0, so o unchanged
}

int
main ()
{
  char i;
  for (; e < 1; e++)
    {
      fn1 ();
      fn2 (); // //###@@@### inserted function call
      if (k)
    i = k;
      if (i > q)
    g = 0;
    }
  printf ("%d\n", k); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}