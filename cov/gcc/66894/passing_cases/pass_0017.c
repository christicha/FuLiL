
short a;
short b;

/* Added: a helper function that is called from the inner loop body. */
static void
helper (short x)
{
  if (x)
    {
      char d = x;
      b = d ? 1 / d : 0;
    }
}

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
	      /* Changed: replaced the original inner block with a call to helper,
	         reusing the existing variable a. */
	      helper (a);
	    }
	  else
	    {
	      break;
	    }
	}
    }
  return 0;
}