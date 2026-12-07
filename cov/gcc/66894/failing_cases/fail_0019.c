
short a;
short b;

int
main ()
{
  char d;                       /* moved declaration out of the inner block for goto reuse */

  for (; a != 1; a += 3)
    {
      int c = 0;
      for (; c < 2; c++)
	{
	  if (a)
	    {
	      d = a;
	      b = d ? 1 / d : 0;
	      goto next;           /* inserted goto jumping to the loop-continuation label */
	    }
	  else
	    {
	      break;
	    }
	next:;                     /* label placed at end of the if-body's enclosing block */
	}
    }
  return 0;
}