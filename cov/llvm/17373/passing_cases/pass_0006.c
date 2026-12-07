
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
	/* CHANGED: inserted a bounded while-loop that reuses the existing
	   variables c and d. It runs a fixed, finite number of iterations
	   (guarded by c effectively acting as a counter via a local copy)
	   so it always terminates; the signed overflow-prone d++ loop above
	   already ended before this point in well-defined cases. */
	{
	  int t = c;
	  while (t < c + 3)
	  {
	    a = a + 1;
	    t++;
	  }
	}
      }
  }

  return 0;
}