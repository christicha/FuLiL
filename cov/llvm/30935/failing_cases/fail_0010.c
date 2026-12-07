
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
	      /* CHANGED: inserted an inner while loop that reuses variable e
	         (bounded so that e stays in range and terminates) */
	      unsigned t = 0;
	      while (t < e)
	      {
		a[h + d] = 1;
		t++;
	      }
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