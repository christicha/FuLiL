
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
  int i; // //###@@@### CHANGED: added loop variable
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  for (i = 0; i < 1; i++) // //###@@@### CHANGED: inserted a function call in a loop body
    b = foo (e, (0, 1)) && c; // //###@@@### CHANGED: reuse variables e, b, c
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}