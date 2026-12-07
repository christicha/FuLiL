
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

	    /* //###@@@### CHANGED: inserted branch statement reusing variables g and f */
	    if (g == 1 && f == 0)
	    {
	      /* dummy side-effect-free branch body; keeps tmp == &a */
	      (void) g;
	    }

	    if (tmp != &a) // //###@@@### KEEP THIS LINE
	    { // //###@@@### KEEP THIS LINE
        __builtin_abort ();  // //###@@@### KEEP THIS LINE
      } // //###@@@### KEEP THIS LINE

	    *e = 0;
    }
  }
}

int
main ()
{
  fn1 (&a);
  return 0;
}