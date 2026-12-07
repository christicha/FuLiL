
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
	    /* Changed: inserted a branch statement here that reuses variable d */
	    if (d > 0)
	      {
		b = 1;
	      }
	    else
	      {
		b = 0;
	      }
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