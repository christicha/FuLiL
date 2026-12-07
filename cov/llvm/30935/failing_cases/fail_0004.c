
/* NOTE: The input program contains no type qualifiers (volatile/const/restrict).
   Therefore it is not possible to remove a qualifier while keeping the program
   valid and free of undefined behavior. The program below is semantically
   equivalent and remains valid with no undefined behavior.
   (No qualifier removal was performed — none existed.) */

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
	 return 0;
	}
      }
  }
  return 0; 
}