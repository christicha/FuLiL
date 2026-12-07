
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
	  /* CHANGED: a volatile-qualified pointer was used to read a;
	     the volatile qualifier has been removed here. */
	  short *pa = &a;
	  short local_a = *pa;
		if (local_a)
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