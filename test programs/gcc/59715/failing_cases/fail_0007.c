
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;





int
main ()
{
  int c;
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
	    {
        b = 0;
      }
    }
  // //###@@@### CHANGED: inserted a branch that reuses existing variables a, b, c
  if (a > 0)
    {
      if (b == 0)
        {
          c = a;
        }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}