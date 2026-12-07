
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
	      /* inserted branch: guard the store so that the index stays within a[0..3] */
	      if (h + d < 4 && h + d >= 0)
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