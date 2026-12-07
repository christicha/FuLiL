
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
  int i; // //###@@@### added loop counter reused for the inserted call
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  /* //###@@@### inserted a function call in the statement body, reusing variables a, d, e */
  for (i = 0; i < 2; i++)
    {
      a = foo (i, (short) (e + 1));
      d = d + a;
    }
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}