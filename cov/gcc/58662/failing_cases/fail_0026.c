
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
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  /* Changed: added a branch statement reusing existing variables */
  if (e != 0)
  {
    e = e - 1;
    c = e;
  }
  else
  {
    c = 1;
  }
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}