
int a;
int c;
int d;
int e;
int f;
int g;
int h;
int i;
short b;

/* Helper function inserted by the mutation. It writes to "i" and "g"
   so that the reuse of these variables in the main loop keeps the
   same observable behavior (g ends up -1). */
void
helper (int v)
{
  i = v;
  g = 1 ? i : 0;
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
				/* CHANGED: replaced the inline assignment
				   "g = 1 ? i : 0;" with a call to helper(i),
				   which reuses i and g and computes the
				   same value for g. */
				helper (i);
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