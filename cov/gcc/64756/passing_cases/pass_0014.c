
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
    for (g = a; g >= 0; g--)       /* CHANGED: was `g = 1`, replaced with `g = a` (existing global variable) */
    {
      d || d;
      *c = p;

      if (tmp != &a)               /* //###@@@### KEEP THIS LINE */
      {                            /* //###@@@### KEEP THIS LINE */
        __builtin_abort ();        /* //###@@@### KEEP THIS LINE */
      }                            /* //###@@@### KEEP THIS LINE */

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