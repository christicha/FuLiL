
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
	      a[h + d] = 1;
	    }
	  }
	for (; c < 1;)
	{ 
	 /* Inserted a new loop that executes once per iteration of c<1 check.
	    This changes behavior: previously we returned after the first pass,
	    but now we loop with an additional counter using existing variable g
	    before returning, altering the execution trace. */
	 while (g > 0)
	 {
	   g--;
	 }
	 return 0;
	}
      }
  }
  return 0; 
}