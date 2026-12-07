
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
  int i; // //###@@@### added loop counter
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  b = e && c;
  for (i = 0; i < 3; i++) // //###@@@### added loop that reuses b and c
    {
      b = b + (i == 0); // //###@@@### keeps b/c in use inside loop
      c = c ^ b;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}