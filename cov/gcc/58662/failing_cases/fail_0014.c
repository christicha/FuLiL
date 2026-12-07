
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
  int i; // //###@@@### added variable for reuse
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  /* //###@@@### inserted goto loop that reuses variables e, d, b */
  i = 0;
loop_start:
  if (i < 1)
    {
      e = d % 14;
      b = e && c;
      i++;
      goto loop_start;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}