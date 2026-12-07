
#include <stdlib.h>

int a;
int *tmp;
int **c = &tmp;
volatile int d;
static int *volatile *e = &tmp;
unsigned int f; 

// Added helper function that reuses variable a
static void fn2(int *p)
{
  if (p != 0)
    a = a + 1;  // reuse global variable a
}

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

	    fn2(p);          // //###@@@### INSERTED FUNCTION CALL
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