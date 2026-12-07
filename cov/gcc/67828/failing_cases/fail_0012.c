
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
      /* //###@@@### CHANGE: inserted a goto statement in the loop body,
         reusing the existing variable d as a jump gate so the goto is
         reachable but never taken (d was just set to 0 above). */
      if (d)
	goto skip;
      skip:;
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}