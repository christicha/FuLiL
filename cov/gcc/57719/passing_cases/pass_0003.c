
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int u;
int a;
int b;
int c[2];
int d;
int *e;
int f;
int g; 

int fn2 ()
{
  int t[1];
  int i;
  i = 0;
  for (; i < 1; i++)
  {
    t[i] = 0;
  }
  for (d = 0; d; d = 1) {
    int *s[1] = {&t[0]};
    g = a = *s[0]; 
  }
  f = g; 
  return 1;
}

void fn1 ()
{
  for (; b < 2; b++) {
    int *p = &u; 
    *p = 0;
    /* //###@@@### CHANGE: inserted a loop reusing b.
       This runs exactly once for b == 0 (incrementing b to 1),
       so the subsequent access e = &c[b] uses index 1, which is
       in bounds. The outer loop then increments b to 2 and ends.
       This changes which array elements are written compared to
       the original program. */
    while (b < 1) {
      *p = fn2();
      b++;
    }
    /* //###@@@### END CHANGE */
    e = &c[b];
    *e = 0;
  }
}

int
main ()
{
  fn1 ();
  printf ("%d\n", u); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}