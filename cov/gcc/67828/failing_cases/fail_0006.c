
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;


/* added helper function */
void
update (int *x, int *y)
{
  *x = *y;
  *y = 0;
}

int
main ()
{
  int j;
  int d = 1;
  for (; c >= 0; c++)
    {
      update (&a, &d); /* changed: replaced "a = d; d = 0;" with a call to update */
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