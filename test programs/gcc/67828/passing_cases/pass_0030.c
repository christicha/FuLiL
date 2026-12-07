
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;


int
main ()
{
  int j;
  int d = 1;
  for (; c >= 0; c++)
    {
      a = d;
      d = 0;
      /* Added a nested while loop that reuses variable j as its counter.
         j is only tested (not read while uninitialized) before this loop,
         so initializing it here and looping keeps the program valid. */
      j = 2;
      while (j > 0)
	{
	  j--;
	}
      if (b)
	{
	  printf ("%d", 0);
	  if (j)
	  {
      printf ("%d", 0);
    }
	}
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}