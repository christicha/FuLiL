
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
  // ### CHANGED: inserted a goto statement that jumps forward to a label,
  // ### reusing variables a and b (does not alter observable behavior)
  if (a == 0 && b == 0)
    {
      goto skip;
    }
  a = a + 1;
skip:
  b = b + 0;

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}