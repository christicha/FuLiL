
int a;
int c;
int d;
int e;
int f;
int g;
unsigned int b;

volatile int v; /* inserted volatile qualifier variable */

int main ()
{
  for (; c < 1; c++)
  {
    for (; e; e++)
      {
	f = b ? 1 : a / b;
	g = f * e;
	v = g; /* use volatile variable to change semantics */
	if (g){
	  for (;; d++){
	    ;
		}
	   }
      }
  }

  return 0;
}