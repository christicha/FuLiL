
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
    /* inserted branch: reuse existing variables a, d, g and *p */
    if (*p == 0) {
      a = b;          /* a takes the current loop counter */
      d = a;          /* d mirrors a */
      g = fn2 ();     /* g set by fn2 result */
      *p = g;         /* *p now equals g */
    }
    *p = fn2();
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