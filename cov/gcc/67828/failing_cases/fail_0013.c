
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
	}
      if (a) // //###@@@### CHANGED: inserted branch reusing variables a and c
	{
	  c = c + 0; // //###@@@### CHANGED: reuse c without altering control flow
	  d = d;     // //###@@@### CHANGED: reuse d (no-op)
	}
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}