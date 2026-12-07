
int a;
int c;
int d;
int e;
int f;
int g;
unsigned int b;



int main ()
{
  for (; c < 1; c++)
  {
    for (; e; e++)
      {
	f = b ? 1 : a / b;
	g = f * e;
	if (g){
	  for (;; d++){
	    ;
		}
	   }
      }
    /* Added a bounded while loop to ensure termination and avoid UB,
       reusing existing variables c and d. */
    while (c < 100 && d < 100)
      {
	d++;
	c++;
      }
  }

  return 0;
}