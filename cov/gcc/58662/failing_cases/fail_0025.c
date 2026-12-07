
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
  int i; // //###@@@### CHANGED: added loop variable declared before the loop (C89-compatible)
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  // //###@@@### CHANGED: inserted an if statement that reuses existing variables
  if (e != 0)
    {
      for (i = 0; i < 1; i++) // //###@@@### CHANGED: declared i outside the for, C89-compatible
        b = e && c;
    }
  else
    {
      b = e && c;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}