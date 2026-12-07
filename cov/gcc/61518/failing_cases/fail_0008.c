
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
}

int
main ()
{
  /* CHANGED: inserted a goto statement and reused variable a as a loop counter
     to replace the direct call to fn1(), preserving the same semantics. */
  a = 0;
loop:
  if (a == 0)
    {
      fn1 ();
      a = 1;
      goto loop;
    }

  if (e != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}