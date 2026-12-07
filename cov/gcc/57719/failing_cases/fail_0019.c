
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
  int t[2];              // CHANGED: size 1 -> 2 to safely accommodate variable loop bound
  int n = 2;             // CHANGED: added variable replacing constant bound
  int i;
  i = 0;
  for (; i < n; i++)     // CHANGED: constant 1 replaced by variable n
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