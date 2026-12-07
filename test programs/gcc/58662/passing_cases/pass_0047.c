
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
int c;
int d;





int
foo (int p1, short p2)
{
  return p1 / p2;
}

int
main ()
{
  char e;
  int f;                       // //###@@@### CHANGED: added variable f
  f = 35536;                   // //###@@@### CHANGED: replaced constant 35536 with variable f
  d = foo (a == 0, (0, f));    // //###@@@### CHANGED: used f instead of constant
  e = d % 14;
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}