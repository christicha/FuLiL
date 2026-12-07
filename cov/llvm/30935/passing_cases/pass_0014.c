
char a[4];
unsigned b;
unsigned c;
unsigned d;
unsigned e;
unsigned f;
unsigned g;
long h;


int main ()
{
  for (;;)
  {
    for (; f < 1; f++)
      {
	for (; e;)
	  {
	    h = g / b; 
	    /* Inserted branch: guard the array write so indices stay in bounds
	       (avoids undefined behavior when h + d is negative or >= 4). */
	    if (h >= 0 && h + d >= 0 && h + d < 4)
	    {
	      a[h + d] = 1;
	    }
	    for (; d; d++)
	    {
	      /* Inserted branch: re-check bounds before each write. */
	      if (h >= 0 && h + d >= 0 && h + d < 4)
	      {
		a[h + d] = 1;
	      }
	    }
	  }
	for (; c < 1;)
	{ 
	 return 0;
	}
      }
  }
  return 0; 
}