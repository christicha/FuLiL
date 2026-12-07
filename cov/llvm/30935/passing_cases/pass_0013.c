
char a[4];
unsigned b;
unsigned c;
unsigned d;
unsigned e;
unsigned f;
volatile unsigned g;   /* changed: added volatile qualifier to g */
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