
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
	      char d = a;            /* d stays in this block */
	      while (c < 2)          /* CHANGED: inserted while loop */
		{
		  b = (d != 0) ? (short)(1 / d) : 0;  /* CHANGED: reuse d in scope */
		  break;             /* CHANGED: single iteration */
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