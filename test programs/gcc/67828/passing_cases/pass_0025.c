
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
	  goto after_inner_if;  // //###@@@### CHANGED: jump past the inner if, altering control flow
	  if (j)
	  {
      printf ("%d", 0);
    }
	after_inner_if:;  // //###@@@### CHANGED: label placed after inner if block
	}
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}