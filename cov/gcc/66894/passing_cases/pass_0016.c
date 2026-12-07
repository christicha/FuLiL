
short a;
short b;

int
main ()
{
  /* Changed: constant 1 in the outer loop condition replaced with variable `b`.
     Since b is initialized to 0 at file scope, `b != 0` is true initially,
     so the loop entry condition behaves differently than `a != 1` in general
     (semantic in-equivalence), without introducing undefined behavior. */
  for (; a != b; a += 3)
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
  return 0;
}