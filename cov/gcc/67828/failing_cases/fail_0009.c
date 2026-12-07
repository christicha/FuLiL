
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;

/* Added helper function to insert a call in the loop body */
int helper (int x)
{
  return x + 1;
}

int
main ()
{
  int j;
  int d = 1;
  for (; c >= 0; c++)
    {
      helper (a);            /* //###@@@### inserted function call reusing variable a */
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
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}