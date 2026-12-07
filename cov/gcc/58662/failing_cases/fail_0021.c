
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
  int loopvar; // //###@@@### ADDED: declaration moved out of for-loop to avoid C99 syntax error
  loopvar = 0; // //###@@@### ADDED: initialization for the variable
  d = foo (a == 0, (0, 35536));
  e = d % 14;
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}