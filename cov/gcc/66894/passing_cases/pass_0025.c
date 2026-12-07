
/* Changed the constant 2 in the inner loop condition `c < 2` to `c < 3`.
   This is a valid constant replacement that keeps the program defined
   (no division by changed value since `1/d` only divides by `d`, not by the constant). */
short a;
short b;

int
main ()
{
  for (; a != 1; a += 3)
    {
      int c = 0;
      for (; c < 3; c++)   /* changed constant 2 -> 3 */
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