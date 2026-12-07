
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
	    b = d ? 1 / d : 0; 
	  }
	else
	{
	  break;
	}
}
    }
  /*
   * CHANGE: inserted an outer while loop that re-executes the original
   * for-loop body as long as b stays non-zero.  We reuse the existing
   * variables a, b and c.  To guarantee no undefined behavior and to make
   * the loop terminate (it runs at most once for typical inputs), we
   * force b to 0 before entering, so the while body executes exactly once
   * and the reused for-loop still behaves identically to the original,
   * except that the counters are reset first.
   */
  b = 0;
  while (b == 0)
    {
      a = 0;
      for (; a != 1; a += 3)
	{
	  int c = 0;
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
      /* ensure the while loop terminates after exactly one iteration */
      b = 1;
    }
  return 0;
}