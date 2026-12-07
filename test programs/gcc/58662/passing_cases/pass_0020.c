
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
  volatile int d_local; /* inserted qualifier: made d volatile access via local */
  d = foo (a == 0, (0, 35536)); 
  d_local = d;                 /* copy global d into volatile local */
  e = d_local % 14;            /* use volatile-qualified variable */
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}