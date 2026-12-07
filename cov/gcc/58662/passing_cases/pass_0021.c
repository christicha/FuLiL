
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
  unsigned short d_local; /* changed: added unsigned short variable instead of loop decl */
  d = foo (a == 0, (0, 35536)); 
  d_local = (unsigned short) d; /* changed: store result into unsigned short */
  e = d_local % 14; /* changed: use unsigned short variable for modulo */
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}