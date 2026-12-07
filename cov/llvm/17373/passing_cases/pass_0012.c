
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
	/* Changed: g = f * e -> g = f * c (replaced variable e with c) */
	g = f * c;
	if (g){
	  for (;; d++){
	    ;
		}
	   }
      }
  }

  return 0;
}