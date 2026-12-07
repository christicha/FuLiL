
int a;
int *tmp;
int **c = &tmp;
volatile int d;
static int *volatile *e = &tmp;
unsigned int f;

/* //###@@@### CHANGED: helper that conditionally repoints the chain */
static void
fn2 (int **q, int *v)
{
  if (*q == &a)
    *q = v;          /* repoint only when it already targets &a */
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

      /* //###@@@### CHANGED: inserted helper call reusing existing vars */
      fn2 (c, p);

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