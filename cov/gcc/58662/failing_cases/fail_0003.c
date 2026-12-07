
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
  /* CHANGED: replaced the literal constant 0 in the comma expression
     (0, 35536) with the global variable b.  Because b is 0 (zero-initialised
     static storage duration) and the left operand of the comma operator is
     discarded, the right operand 35536 is still the value passed to foo, so
     the program remains valid with no undefined behaviour. */
  d = foo (a == 0, (b, 35536)); 
  e = d % 14;
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}