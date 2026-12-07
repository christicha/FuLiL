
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
  int *p; // //###@@@### CHANGED: declared p at function scope so it can be reused
  for (; b < 2; b++) {
    p = &u; // //###@@@### CHANGED: reuse p instead of declaring new pointer
    *p = 0;
    *p = fn2();
    fn2(); // //###@@@### CHANGED: inserted a function call in the statement body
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