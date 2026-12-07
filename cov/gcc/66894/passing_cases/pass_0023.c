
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
	    /* changed: removed unary operator context - d is used directly,
	       replacing "d ? 1 / d : 0". Since d is declared as char here,
	       we keep a valid expression: b = d; (no unary operator) */
	    b = d;
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}