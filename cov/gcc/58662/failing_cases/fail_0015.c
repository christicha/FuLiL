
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
  int i; // //###@@@### added for loop counter declaration
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  b = e && c;
  for (i = 0; i < 1; i++) // //###@@@### inserted a function call in the statement body
    b = foo (b, (short) (d % 3 + 1)); // //###@@@### reuse variables
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}