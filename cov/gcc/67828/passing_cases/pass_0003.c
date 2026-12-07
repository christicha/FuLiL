
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;


int
main ()
{
  int j;
  int d = 1;
  int k; // //###@@@### new variable for inserted inner loop
  for (; c >= 0; c++)
    {
      a = d;
      d = 0;
      if (b)
	{
	  printf ("%d", 0);
	  // //###@@@### inserted inner loop reusing j and d
	  for (k = 0; k < 2 && j; k++)
	    {
	      printf ("%d", 0);
	    }
	}
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}