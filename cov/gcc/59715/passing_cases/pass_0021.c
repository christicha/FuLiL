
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
      /* //###@@@### CHANGED: inserted a branch that reuses variables a, b, c */
      if (c == 0)
        {
          int i;
          for (i = 0; i < 1; i++)
            {
              b = b + a;
            }
        }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}