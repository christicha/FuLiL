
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
  // //###@@@### CHANGED: replaced the ternary with a goto-based control flow
  // to compute d from h, reusing h (set to 0 when h == 83647, else h).
  if (h == 83647)
    goto set_zero;
  d = h;
  goto done;
set_zero:
  h = 0;
  d = h;
done:
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}