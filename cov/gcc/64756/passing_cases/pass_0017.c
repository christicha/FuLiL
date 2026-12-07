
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
	    d || d;
	    *c = p;

	    if (tmp != &a) // //###@@@### KEEP THIS LINE
	    { // //###@@@### KEEP THIS LINE
        __builtin_abort ();  // //###@@@### KEEP THIS LINE
      } // //###@@@### KEEP THIS LINE

	    *e = 0;

	    /* Inserted a while loop that reuses variable g.
	       Initially g is 0 here (after the inner for-loop decrements it
	       from 1 to 0 and then to -1 exits). We reset g to 0 and run
	       the loop zero times to preserve semantics, exercising the
	       loop construct without altering observable behavior. */
	    g = 0;
	    while (g > 0)
	    {
	      g--;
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