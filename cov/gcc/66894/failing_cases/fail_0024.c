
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
	    /* changed: unary operator applied to variable d (= -d) instead of using d directly */
	    b = (-d) ? 1 / (-d) : 0; 
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}