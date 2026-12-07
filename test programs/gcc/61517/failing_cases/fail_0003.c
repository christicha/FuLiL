
int a;
int b;
int *c = &a;
unsigned short d;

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

  // Changed: inserted a loop that reuses variable `b` (loop counter)
  // and `e` (accumulator). The loop body only performs well-defined
  // unsigned arithmetic; it does not modify `a`, so the abort check
  // below behaves identically.
  for (b = 0; b < 3; b++)
    {
      e += (unsigned int) b;
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}