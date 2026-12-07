
int a;
int b;
int c[1];
int d;
/* MODIFIED: changed `int e;` to `unsigned int e;` -- comparison `e != 0` is now unsigned, and `e++ && f` uses unsigned post-increment promotion */
unsigned int e;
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
  fn1 ();

  if (e != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}