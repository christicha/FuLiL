
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;
volatile int j; // CHANGED: added volatile qualifier to 'j'


int
main ()
{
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
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}