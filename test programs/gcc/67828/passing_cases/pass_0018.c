
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;

/* New function that reuses globals a, b, c and returns an int */
int helper (int x)
{
  a = a + x;
  if (b)
    {
      c = (short) (c + 1);
    }
  return x;
}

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
	}
      /* CHANGED: inserted a function call in the statement body, reusing variable d */
      d = helper (d);
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}