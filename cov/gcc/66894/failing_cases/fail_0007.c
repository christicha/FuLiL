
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
	    /* Inserted a branch statement reusing variables a, b, c, d.
	       Guard against d == 0 to avoid division by zero (no UB). */
	    if (d == 0)
	      {
		b = a;
	      }
	    else
	      {
		b = 1 / d;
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