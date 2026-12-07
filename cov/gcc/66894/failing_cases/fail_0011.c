
short a;
short b;

/* Added a helper function that computes the division safely */
int
safe_div (char d)
{
  return d ? 1 / d : 0;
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
	    b = safe_div (d); /* replaced inline division with function call */
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}