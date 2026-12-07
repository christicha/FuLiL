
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

  // //###@@@### CHANGED: reused variable b as a loop counter with goto instead of a for-loop declaration
  b = 0;
loop:
  // //###@@@### CHANGED: inserted goto-based iterative structure modifying reused variable a
  if (b < 1)
    {
      a = a;
      b = b + 1;
      goto loop;
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}