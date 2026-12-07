
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;


int
main ()
{
  int j;
  int d = 1;
  for (; c >= 0; c += 2)  // //###@@@### CHANGED: removed unary '++' operator on variable 'c', replaced with 'c += 2'
    {                      // (original had no unary +/-/!/~/&/* operator on a variable; 'c++' was the only unary-op-on-variable form)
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