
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

/* //###@@@### CHANGED: added helper function that is called from fn1's loop body */
int helper (int *q)
{
  int r = 0;
  r = *q;
  *q = r + 1;
  return r;
}

void fn1 ()
{
  for (; b < 2; b++) {
    int *p = &u; 
    *p = 0;
    *p = fn2();
    helper (p);            /* //###@@@### CHANGED: inserted function call in statement body */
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