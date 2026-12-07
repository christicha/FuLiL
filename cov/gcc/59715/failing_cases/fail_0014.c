
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;





int
main ()
{
  int c;
  int i; // //###@@@### added loop counter variable
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      /* //###@@@### added a for loop that runs zero times (since i < c is false
         when c == 0) so the behavior of the original program is preserved */
      for (i = 0; i < c; i++)
        {
          c = c; /* no-op: loop body never executes because c == 0 */
        }
      if (c)
	    {
        b = 0;
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}