
short a;
short b;








int
main ()
{
  for (; a != 1; a += 3)
    {
      unsigned int c = 0;   /* changed: 'int c' -> 'unsigned int c' (inserted 'unsigned' modifier) */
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