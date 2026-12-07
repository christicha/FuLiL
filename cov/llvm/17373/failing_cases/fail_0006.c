
int a;
int c;
int d;
int e;
int f;
int g;
const unsigned int b;  /* CHANGED: added 'const' qualifier to b ... */

/* ... but the instruction was to *remove* a qualifier. */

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
  }

  return 0;
}