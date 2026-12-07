
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;

/* added helper that returns its argument, used to wrap the comparison */
int
identity (int x)
{
  return x;
}

int
main ()
{
  int c;
  if (!b)
    {
      b = a;
      /* changed: reuse c by calling identity() to wrap the ternary test */
      c = identity (a) == 0 ? 1 : 1 % a;
      if (c)
	{
	  b = 0;
	}
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}