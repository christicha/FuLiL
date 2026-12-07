
short a;
short b;

int
main ()
{
  for (; a != 1; a += 3)
    {
      int c = 0;
      char d;              /* moved declaration out of inner block so goto can reference it */
      for (; c < 2; c++)
	{
	  if (a)
	    {
	      d = a;           /* reuse d declared above */
	      b = d ? 1 / d : 0;
	    }
	  else
	    {
	      goto next_iter;  /* inserted goto to skip to next outer iteration */
	    }
	}
    next_iter:;            /* label target for the goto */
    }
  return 0;
}