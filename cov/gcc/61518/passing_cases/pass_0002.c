
int a;
int b;
int c[1];
int d;
int e;
int f;





void
fn1 ()
{
  volatile int d = 1;  // //###@@@### CHANGED: local volatile d initialized to 1 (shadows global d)
  for (; d < 1; d++)   // //###@@@### CHANGED: loop body never executes (d==1, condition false)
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