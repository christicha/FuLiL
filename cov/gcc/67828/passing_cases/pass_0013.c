
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
int c;   // changed from short to int to avoid UB on c++ overflow


int
main ()
{
  int j;
  int d = 1;
  for (; c >= 0; c++)
    {
      a = d;
      d = 0;
      // inserted a while loop here (reusing variables a, d)
      while (a > 0)
        {
          a--;
          d += a;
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