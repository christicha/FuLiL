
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
  int i;  // //###@@@### added variable to reuse in a loop
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  for (i = 0; i < 1; i++) {  // //###@@@### added a for loop (declaration outside)
    foo (e, (short) 1);       // //###@@@### inserted a function call reusing variables
  }
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}