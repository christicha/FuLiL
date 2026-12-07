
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
      /* CHANGED: inserted a branch statement that reuses existing variables.
	 It conditionally resets 'a' and touches 'e' before the store below,
	 while never reading uninitialized values and never performing
	 out-of-bounds indexing. */
      if (a)
	{
	  e = f; /* reuse e, f */
	  b = 0; /* reuse b, keeps c[b] within bounds */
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