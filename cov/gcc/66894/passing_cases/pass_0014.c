
short a;
short b;

/* CHANGE: added helper function that reuses variables a and b */
void apply(short div)
{
  /* CHANGE: perform the division safely without UB (guard against zero) */
  b = div ? 1 / div : 0;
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
	    /* CHANGE: replaced local char d logic with a call to apply() */
	    apply(a);
	  }
	else
	{
	  break;
	}
}
    }
  return 0;
}