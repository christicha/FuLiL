
int a;
int c;
int d;
int e;
int f;
int g;
int h;
int i;
short b;

/* INSERTED: new helper function */
int
help (int x)
{
  f = x + 2;   /* INSERTED: reuses global f, changing loop behavior */
  return x;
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
				e = j[0];
				/* INSERTED: function call reusing variable f */
				help (f);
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