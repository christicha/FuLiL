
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
      c[b] = 0;
    }
  // //###@@@### CHANGED: inserted a while loop that reuses existing variables
  // and keeps behavior unchanged. It runs while a is non-zero and negative,
  // but 'a' is always >= 0 here (assigned 0 or 1 via logical &&), so the
  // loop body never executes.
  while (a < 0)
    {
      a++;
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