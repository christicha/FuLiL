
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
	    /* changed: replaced division operator '/' with multiplication operator '*' on variables */
	    b = d ? 1 * d : 0; 
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}