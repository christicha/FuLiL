
short a;
short b;

/* CHANGED: added a helper function to be called from the loop body */
int
helper (int x)
{
  return x + 1;
}

int
main ()
{
  for (; a != 1; a += 3)
    {
      int c = 0;
      for (; c < 2; c++)
	{
		if (a)
	  {
	    char d = a;
	    b = d ? 1 / d : 0; 
	    /* CHANGED: inserted a function call reusing variable c */
	    c = helper (c);
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}