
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
      if (b)
	{
	  printf ("%d", 0);
	  if (j)
	  {
      printf ("%d", 0);
    }
	  /* CHANGED: inserted a for loop inside the if(b) statement body.
	     It reuses variable j as the loop counter and writes a on each
	     iteration. The loop is entered only when b is nonzero, matching
	     the original guard, so no new undefined behavior is introduced. */
	  for (j = 1; j > 0; j--)
	    {
	      a = j;
	    }
	}
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}