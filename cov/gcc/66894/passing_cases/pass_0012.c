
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
	    /* CHANGE: replaced variable `d` with existing variable `a` */
	    b = a ? 1 / a : 0; 
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}