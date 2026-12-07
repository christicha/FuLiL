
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
  /* Changed: removed the '== 0' comparison on variable a (originally a == 0),
     now passing 'a' directly as p1 to foo. */
  d = foo (a, (0, 35536)); 
  e = d % 14;
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}