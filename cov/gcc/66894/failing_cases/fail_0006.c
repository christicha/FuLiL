
short a;
short b;








int
main ()
{
  for (; a != 1; a += 3)
    {
      int c = 0;
      /* Changed: inserted a while loop that reuses variable c
         and updates 'a' so that the inner loop terminates quickly
         without introducing undefined behavior. */
      while (c < 2)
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
	  c++;
	}
    }
  return 0;
}