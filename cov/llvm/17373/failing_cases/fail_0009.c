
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
	/* CHANGE: inserted an if branch that reassigns g based on existing variables,
	   altering the value of g before the following if (g) check. This makes the
	   program semantically different (e.g., g can now be forced to a different
	   truthiness via d), while keeping all execution defined. */
	if (d)
	  g = d;
	if (g){
	  for (;; d++){
	    ;
		}
	   }
      }
  }

  return 0;
}