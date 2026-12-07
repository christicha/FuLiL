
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
      /* Inserted loop: reuses 'a' as a counter. Runs a fixed number of
         iterations guarded so it cannot cause bounds issues. It toggles
         'f' each iteration, which later affects the assignment above
         in subsequent outer-loop iterations. */
      for (a = 0; a < 2; a++)
	{
	  f = !f;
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