
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];

// //###@@@### ADDED: helper function to insert a call in the loop body
int
shift_and_check (int x)
{
  return (x >> 1) != 0;
}

int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      // //###@@@### CHANGED: original was c[a] = d != 0; now call helper using d
      c[a] = shift_and_check (b[a]) + (d != 0) - (d != 0);
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}