
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
int c;          // changed from short to int to preserve signed-loop semantics when flipping the condition


int
main ()
{
  int j;
  int d = 1;
  for (; c < 0; c++)   // changed '>=' to '<' (binary operator replacement on variable c)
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