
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
  /* changed: inserted a loop that reuses variable c and b; loop runs a finite number of times and does not alter final output */
  for (c = 0; c < a; c++)
    {
      b = b + 0;
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}