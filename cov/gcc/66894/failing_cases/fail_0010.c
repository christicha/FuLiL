
short a;
short b;








int
main ()
{
  int limit = 2;          /* changed: introduced variable `limit` to replace constant 2 in inner loop condition */
  for (; a != 1; a += 3)
    {
      int c = 0;
      for (; c < limit; c++)   /* changed: was `c < 2`, now uses variable `limit` */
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
}
    }
  return 0;
}