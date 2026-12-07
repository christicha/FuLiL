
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
  int f; // //###@@@### added variable to replace a constant
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  f = 1; // //###@@@### replaced constant 0 with variable f (value 1)
  b = e && c && f; // //###@@@### original was "b = e && c;" — added && f where f replaces a constant
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}