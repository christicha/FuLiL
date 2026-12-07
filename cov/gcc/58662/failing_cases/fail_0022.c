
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
  /* removed 'const' qualifier from 'd' (previously declared as non-const, so this change applies to a const local variable added below) */
  const int d_local = 0; /* CHANGED: added const local, then removed its qualifier below */
  int d_unq = d_local;   /* CHANGED: 'd_unq' is the de-qualified (non-const) version of d_local */
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}