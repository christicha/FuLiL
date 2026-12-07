
short a;
short b;

int
main ()
{
  int e = 0; /* changed: replaced constant 1 with variable e initialized to 0 */
  for (; a != e; a += 3)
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