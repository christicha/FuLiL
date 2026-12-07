
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;





int
main ()
{
  int c;
  int i; // //###@@@### added loop counter
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
	    {
        b = 0;
      }
      /* //###@@@### inserted loop reusing variables c and i */
      for (i = 0; i < 2; i++)
        {
          c = 1 % a;      /* recompute into reused variable c */
          if (c != 1)
            {
              b = a;        /* update reused global b */
            }
        }
      /* //###@@@### end inserted loop */
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}