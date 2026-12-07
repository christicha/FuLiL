
short a = -1;
int b;
char c;







int
main ()
{
  // removed the "short" modifier from variable a (now defaults to int)
  a = -1;  // CHANGED: a is now int instead of short
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}