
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
	/* Inserted branch to guard the division and exercise alternative path */
	if (b == 0)
	  {
	    f = 1; /* avoid division by zero when b is 0 */
	  }
	else
	  {
	    f = b ? 1 : a / b;
	  }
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