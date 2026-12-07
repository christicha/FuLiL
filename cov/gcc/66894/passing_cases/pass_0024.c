
short a;
short b;

int
main ()
{
  for (; a != 1; a += 3)
    {
      int c = 0;
      for (; c < 3; c++)            /* CHANGED: was c < 2 -> c < 3 (semantic change) */
	{
	  if (a)
	    {
	      char d = a;               /* d declared in the same block where it is used */
	      b = d ? 1 / d : 0;        /* no unary operator on a variable existed to remove */
	    }
	  else
	    {
	      break;
	    }
	}
    }
  return 0;
}