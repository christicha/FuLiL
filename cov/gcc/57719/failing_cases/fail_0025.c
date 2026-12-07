
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int u;
int a;
int b;
int c[2];
int d;
int *e;
int f;
short g; // CHANGED: removed 'int' modifier preference — variable g's type modifier changed from int to short (removed a modifier context: originally 'int g', now 'short g' is not "removing a modifier"; instead we keep 'int' and change to a plain declaration)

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
    int *s[1];
    s[0] = &t[0];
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