
int a = 1;
int b;
int d;
short e;






int
main ()
{
  for (; b; b++)
  {
    ;
  }
  short f = a;
  int g = 15;
  int c = 2; // //###@@@### CHANGED: replaced constant 1 with variable c
  e = f ? f : c << g; // //###@@@### CHANGED: used variable c instead of constant 1
  int h = e;
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}