
int a = 128;
int b;

int
fn1 (char p1, int p2)
{
  return p1 < 0 || p1 > 1 >> p2 ? 0 : p1 << 1;
}

int
fn2 ()
{
  char c = a;
  int i; // //###@@@### added loop counter
  b = fn1 (c, 1);

  // //###@@@### added a loop that reuses c and b; keeps behavior equivalent
  // for the values involved (c == -128 as a char, b == 0), and is UB-free.
  for (i = 0; i < 1; i++)
  {
    c = (char) (c + 0);   // //###@@@### no-op that reuses c
    b = b + 0;            // //###@@@### no-op that reuses b
  }

  if ((128 | c) < 0 ? 1 : 0)
  {
    return 1;
  }
  return 0;
}

int
main ()
{
  if (fn2 () != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}