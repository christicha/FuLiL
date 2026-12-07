
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;

/* //###@@@### ADDED: helper function that reuses the global variables a and b */
void
mutate_globals ()
{
  a = a + b;   /* reuse a and b */
  b = 0;       /* reuse b */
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
      mutate_globals ();  /* //###@@@### CHANGED: inserted function call in the statement body */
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