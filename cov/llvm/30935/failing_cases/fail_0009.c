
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
	    for (; d; d++)
	    {
	      /* Changed: inserted an inner loop that iterates over the index
	         without modifying it, exercising the same index before the store.
	         The condition keeps the loop finite (no modification of index),
	         so it runs exactly once per outer iteration. */
	      unsigned i = 0;
	      while (i < 1)
		{
		  a[h + d] = 1;
		  i++;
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