
int a = 1;
int b;
int d;
short e;

/* //###@@@### ADDED: helper function that is called from main's body */
int
helper (int x)
{
  return x + 1;
}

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
  d = h == 83647 ? 0 : h;
  /* //###@@@### ADDED: function call inserted in statement body, reusing 'd' and 'h' */
  d = helper (d);
  h = d;
  if (h != 2) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}