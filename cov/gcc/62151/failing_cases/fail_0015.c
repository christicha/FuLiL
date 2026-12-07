
int a;
int c;
int d;
int e;
int f;
int g;
int h;
int i;
short b;

int
fn1 ()
{
  b = 0;
  d = 83647;  // //###@@@### CHANGED: initialize d with the constant value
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
				i = b & ((b ^ 1) & d) ? b : b - 1;  // //###@@@### CHANGED: 83647 replaced with variable d
				g = 1 ? i : 0;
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