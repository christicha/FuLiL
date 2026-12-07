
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
  e = f ? f : 1 << g;
  int h = e;
  /* changed: inserted a loop that reuses variables h, g and a;
     it runs a fixed number of times and leaves h unchanged
     (h += 0 each iteration) so the following code behaves identically */
  for (g = 0; g < 3; g++)
  {
    h += 0;
    a = a;
  }
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}