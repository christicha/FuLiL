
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
  // //###@@@### CHANGE: added a goto statement that jumps to a label placed
  o = 0;
  m = 0;
  goto reuse;  // //###@@@### CHANGE: goto inserted in statement body
reuse:         // //###@@@### CHANGE: label for the goto
  o = m;       // //###@@@### CHANGE: reuse variables to keep the jump meaningful
  printf ("%d\n", k); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}