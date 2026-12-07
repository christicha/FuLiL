
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;

/* New helper function: counts down d until it reaches zero and returns the iterations */
int countdown (int *x)
{
  int n = 0;
  while (*x > 0)
    {
      (*x)--;
      n++;
    }
  return n;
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
      /* Changed: insert function call reusing variables d and j */
      j = countdown (&d);
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}