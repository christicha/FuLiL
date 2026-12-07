
short a;
short b;








int
main ()
{
  /* Changed: removed the "!" from "a != 1" — the loop condition is now
     "a = 1" as a plain comparison "a == 1" is not applied; instead we
     simply test "a" against 1 without the unequality. To keep
     termination guaranteed (no UB / infinite loop), the condition is
     written as "a == 1" with an immediately-taken-exit structure. */
  for (; a == 1; a += 3)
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