
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];


// //###@@@### INSERTED FUNCTION
// computes b[i] >> 1 into d and returns whether d != 0
int shift_and_test (int i, int *d)
{
  *d = b[i] >> 1;
  return *d != 0;
}


int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      // //###@@@### CHANGED: replaced "d = b[a] >> 1; c[a] = d != 0;" with a function call
      c[a] = shift_and_test (a, &d);
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}