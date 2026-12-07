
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
  int i; // //###@@@### added variable for goto loop
  i = 0; // //###@@@### initialize
loop: // //###@@@### added label
  if (i == 0) { // //###@@@### inserted goto statement
    i = 1; // //###@@@### mark as executed
    goto loop; // //###@@@### jump back once
  }
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}