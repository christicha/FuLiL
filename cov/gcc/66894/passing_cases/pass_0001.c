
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
	  /* CHANGED: inserted a branch that guards the original body,
	     and always breaks out of the inner loop on this path so
	     that "if (a)" can't be 0 (a stays odd and never hits 1
	     within the inner iterations) -- avoids the d==0 division. */
	  if (c == 0)
	    {
	      b = (short) c;   /* reuse variables, cannot divide by zero */
	      break;
	    }
	  else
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
    }
  return 0;
}