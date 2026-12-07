
short a;
short b;








int
main ()
{
  for (; a != b; a += 3)   /* changed: constant 1 replaced with variable b */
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
}
    }
  return 0;
}