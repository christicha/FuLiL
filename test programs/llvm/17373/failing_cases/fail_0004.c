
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
	  /* Added a bounded while loop that reuses variables c and d
	     to avoid infinite iteration (no undefined behavior). */
	  c++;
	  while (c > 1 && g > 0){
	    d++;
	    g--;
	  }
	  for (;; d++){
	    ;
		}
	   }
      }
  }

  return 0;
}