
short a;
short b;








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
	    /* Changed: inserted a while loop that reuses existing variables
	       (c, b) without introducing any out-of-scope identifiers.
	       The condition is guarded so there is no division by zero or
	       any other undefined behavior. */
	    while (c < 1 && d)
	      {
		b = b + 1;
		c = c + 1;
	      }
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}