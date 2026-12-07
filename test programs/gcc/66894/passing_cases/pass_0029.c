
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
	      /* CHANGED: added an if/else branch that reuses existing variables
	         (a, b, d, c) without introducing undefined behavior */
	      if (d > 0)
		{
		  b = d ? 1 / d : 0;
		}
	      else
		{
		  b = c ? a : 0;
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