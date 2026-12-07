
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
	    int d = a;              /* changed: removed 'char' modifier, now 'int d' */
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