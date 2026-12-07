
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a;
int c;
int d;
int e;
int g;
int h;
short f;

short
fn1 () 
{
  int j[2];
  for (; e; e++)
  {
    if (j[0])
    {
      for (;;)
	    { 
        ;
      }
    }
  }
  if (!g)
  {
    return f;
  }
}

int
main ()
{
  for (; a < 1; a++)
    {
      for (c = 0; c < 2; c++)
	{ 
	  d && (f = 0); 
	  /*
	   * CHANGE: Insert a loop that reuses existing variables (c, j-like behavior
	   * via a local counter using an existing global) to make the variant
	   * semantically in-equivalent. This loop modifies `h` and `e` before
	   * calling fn1, changing the final printed value of `f`.
	   */
	  for (h = 0; h < 3; h++)
	    {
	      e = h;
	    }
	  h = fn1 (); 
	}
      printf ("%d\n", (char) f);    // //###@@@### KEEP THIS LINE
   } // //###@@@### KEEP THIS LINE
  
 return 0;
}