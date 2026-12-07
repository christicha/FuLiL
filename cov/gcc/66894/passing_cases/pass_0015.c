
short a;
short b;

/* New function inserted to be called in the statement body */
int
helper (char d)
{
  b = d ? 1 / d : 0;
  return b;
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
	    char d = a;
	    /* Changed: replaced the assignment with a call to helper, reusing d */
	    helper (d);
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}