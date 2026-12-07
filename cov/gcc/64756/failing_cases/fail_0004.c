
int a;
int *tmp;
int **c = &tmp;
volatile int d;
static int *volatile *e = &tmp;
unsigned int f; 


static void
fn1 (int *p)
{
  int g;
  for (; f < 1; f++)
  {
    for (g = 1; g >= 0; g--)
    {
	    /* ###ADDED### inserted while loop reusing variables p / tmp */
	    int k = 0;            /* ###ADDED### loop counter */
	    while (k < 2)         /* ###ADDED### extra repetition of the body */
	    {
	      d || d;
	      *c = p;

	      if (tmp != &a) // //###@@@### KEEP THIS LINE
	      { // //###@@@### KEEP THIS LINE
	        __builtin_abort ();  // //###@@@### KEEP THIS LINE
	      } // //###@@@### KEEP THIS LINE

	      *e = 0;
	      k++;                /* ###ADDED### advance inserted loop */
	    }
    }
  }
}

int
main ()
{
  fn1 (&a);
  return 0;
}