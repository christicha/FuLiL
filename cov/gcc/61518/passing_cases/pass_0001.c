
int a;
int b;
int c[1];
int d;
int e;
int f;





void
fn1 ()
{
  for (; d < 1; d++)
    {
      if (b) 
	{
	  a = e++ && f; 
	  b = f; 
	}
      /* Inserted branch: ensure b stays a valid (in-bounds) index for c[1].
	 Since c has size 1, valid index is 0.  Reusing existing variables. */
      if (b != 0)
	{
	  a = 0;   /* reuse a */
	  b = 0;   /* force in-bounds index */
	}
      c[b] = 0;
    }
}

int
main ()
{
  fn1 ();

  if (e != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}