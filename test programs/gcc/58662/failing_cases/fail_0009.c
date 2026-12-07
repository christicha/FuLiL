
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
  int i;  // //###@@@### added variable for loop
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  /* //###@@@### inserted goto loop to reuse variables */
  i = 0;
loop:
  if (i < 1)
    {
      b = e && c;
      i++;
      goto loop;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}