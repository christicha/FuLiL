
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

volatile int a = 2; // //###@@@### CHANGED: added 'volatile' qualifier to 'a'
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
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}