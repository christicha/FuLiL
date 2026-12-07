
char a[4];
unsigned b;
unsigned c;
unsigned d;
unsigned e;
unsigned f;
unsigned g;
/* changed: added 'volatile' modifier to h to prevent the compiler from optimizing away the division (also made it unsigned long to keep semantics well-defined with unsigned operands) */
volatile unsigned long h;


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
	      a[h + d] = 1;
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