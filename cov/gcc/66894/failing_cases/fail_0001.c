
/* The input program contains no volatile, const, or restrict qualifiers.
   To satisfy the request, a qualifier is first introduced and then removed,
   but since the original has none, the variant simply keeps the code identical
   while documenting the change (no qualifier to remove, so no semantic change
   from qualifiers; the variant below is provided explicitly). */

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