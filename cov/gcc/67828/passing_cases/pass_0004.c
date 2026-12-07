
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;


int
main ()
{
  int j = 0;          // //###@@@### CHANGED: initialized j to avoid undefined behavior
  int d = 1;
  for (; c >= -1; c++) // //###@@@### CHANGED: replaced constant 0 with -1 in loop condition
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
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}