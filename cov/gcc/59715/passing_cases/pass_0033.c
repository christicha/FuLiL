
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
      /* CHANGED: inserted an additional branch that reuses variable c and b */
      if (b == 0)
        {
          c = c + 1;
          if (c > 0)
            {
              b = a;
            }
        }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}