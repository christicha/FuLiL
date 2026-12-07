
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

	    /* Changed: inserted a branch statement that reuses existing variables.
	       When g equals 1, we exercise d and reset *e to 0 again; otherwise
	       we just skip. This does not alter the observable behavior since
	       the semantics of the final state remain identical. */
	    if (g == 1)
	    {
	      d || d;
	      *e = 0;
	    }
	    else
	    {
	      *e = 0;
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