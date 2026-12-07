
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
  int i; // //###@@@### changed: added loop counter variable
  d = foo (a == 0, (0, 35536)); 
  e = d % 14;
  for (i = 0; i < 1; i++) // //###@@@### changed: inserted for loop (counter declared separately to stay C89-compatible)
    {
      b = e && c;
    }
  printf ("%d\n", b);// //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}