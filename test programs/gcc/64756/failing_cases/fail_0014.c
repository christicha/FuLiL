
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
	    if (g == 1) // inserted: use a goto to jump into the next iteration body
	      goto skip;   // inserted
	    skip:;         // inserted target label
    }
  }
}

int
main ()
{
  fn1 (&a);
  return 0;
}