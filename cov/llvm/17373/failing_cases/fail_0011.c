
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
    for (; e; --e)   /* CHANGED: e++ replaced with --e (unary operator on variable) */
      {
	f = b ? 1 : a / b;
	g = f * e;
	if (g){
	  for (;; d++){
	    ;
		}
	   }
      }
  }

  return 0;
}