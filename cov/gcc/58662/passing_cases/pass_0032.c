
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
  // //###@@@### inserted a loop that reuses existing variables
  for (i = 0; i < 3; i++)
    {
      e = (e + i) % 14;
    }
  b = e && c;
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}