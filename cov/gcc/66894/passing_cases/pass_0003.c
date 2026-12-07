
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
	  }
	else
	{
	  break;
	}
	/* Changed: inserted a loop that reuses c and b.
	   It iterates a bounded number of times and updates b safely
	   (no division by zero, no overflow for valid control flow). */
	{
	  int c2 = c;
	  for (; c2 < 3; c2++)
	    {
	      b = (short)(b + 1);
	    }
	}
}
    }
  return 0;
}