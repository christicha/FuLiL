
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
  /* //###@@@### CHANGED: inserted a branch statement in the statement body,
     reusing existing variables (e, d, a) */
  if (a != 0)
    {
      e = d + 1;
      b = e && c;
    }
  else
    {
      b = e && c;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}