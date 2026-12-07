
int a;
int b;
int *c = &a;
unsigned short d;

/* Added a helper function that takes the shared state and folds the value
   of `a` back into `b`, reusing existing variables without UB. */
static void
adjust_b (int *pa, int *pb, unsigned short *pd)
{
  unsigned int e = *pa;
  e += *pd;          /* reuse d's value */
  *pb = (int) e;     /* update b using e */
}

int
main ()
{
  unsigned int e = a;
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }
  /* Inserted function call in the statement body (reusing variables a, b, d) */
  adjust_b (&a, &b, &d);

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}