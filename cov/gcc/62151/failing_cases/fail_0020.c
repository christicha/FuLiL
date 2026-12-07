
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
				e = j[0];
				if (c)
				{
				  break;
				}
				/* CHANGED: replaced the direct `return 0;` with a goto to a
				   label placed right before the end of fn1, preserving the
				   same control flow (leaving the nested loops and function)
				   while reusing the existing variables. */
				goto done;
	      	}
	  	}
	  }
  }
done:
  return 0;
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