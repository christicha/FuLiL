
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

char a, b, h, k, l, m, o;
short c, d, n;
int e, f, g, j, q;

void fn2 (void);  // //###@@@### ADDED: forward declaration of new function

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

// //###@@@### ADDED: new function inserted to be called from statement body
void
fn2 (void)
{
  q = q + 1;   // reuse global variable q
  g = g + 1;   // reuse global variable g
}

int
main ()
{
  char i;
  for (; e < 1; e++)
    {
      fn1 ();
      fn2 ();        // //###@@@### ADDED: inserted function call in statement body
      if (k)
    i = k;
      if (i > q)
    g = 0;
    }
  printf ("%d\n", k); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}