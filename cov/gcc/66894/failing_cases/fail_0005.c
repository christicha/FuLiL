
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
		// --- inserted branch, reusing variables b and c ---
		if (c == 1)          // reuses c, safe: c is 0 or 1 here
	  {
	    b = (short) c;     // reuses b and c, no UB
	  }
		// --- end of inserted branch ---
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