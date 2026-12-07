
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
  int i; // //###@@@### added variable for the loop
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  // //###@@@### inserted a branch statement that reuses existing variables
  if (e != 0)
    {
      b = e && c;
    }
  else
    {
      for (i = 0; i < 3; i++) // //###@@@### declaration outside the for, C89 compatible
        {
          c = c + i;
        }
      b = c != 0;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}