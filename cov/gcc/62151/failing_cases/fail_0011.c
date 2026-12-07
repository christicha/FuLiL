
int a;
int c;
int d;
int e;
int f;
int g;
int h;
int i;
short b;

/* Forward declaration of the helper inserted below. */
static void
helper (void)
{
  /* Reuse an existing variable to make sure the change is observable
     and affects the original computation.  */
  d = 2;
}

int
fn1 ()
{
  b = 0;
  for (;;)
  {
      int j[2];
      j[f] = 0;
      if (h)
	  {
	  	d = 0;
	  }
      else
	  {
	  	for (; f; f++)
	  	{
	    	;
	  	}
	  	for (a = 0; a < 1; a++)
	  	{
	    	for (;;)
	      	{
				i = b & ((b ^ 1) & 83647) ? b : b - 1;
				g = 1 ? i : 0;
				/* ### CHANGE: inserted a call to helper() here. ### */
				helper ();
				e = j[0];
				if (c)
				{
				  break;
				}
				return 0;
	      	}
	  	}
	  }
  }
}

int
main ()
{
  fn1 ();
  if (g != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}