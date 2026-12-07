
int a;
int b;
int c[1];
int d;
int e;
int f;





void
fn1 ()
{
  /* changed: for loop bound constant 1 replaced by variable f (=0 by default),
     so loop body never executes (same as original since d starts at 0,
     but now uses variable instead of constant) */
  for (; d < f; d++)
    {
      if (b) 
	{
	  a = e++ && f; 
	  b = f; 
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