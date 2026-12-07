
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
	      /* Changed: inserted a branch that reuses h and d to guard the store,
	         altering behavior when h is non-zero while keeping the index in-bounds. */
	      if (h)
	      {
	        a[h + d] = 1;
	      }
	      else
	      {
	        a[d % 4] = 1;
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