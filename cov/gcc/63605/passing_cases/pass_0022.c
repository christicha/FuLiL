
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];




int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      c[a] = d != 0;
      // INSERTED: nested while loop reusing d and a to additionally propagate
      // the computed value into a lower index, changing observable behavior.
      int tmp = a;            // local helper to bound the inner loop
      while (tmp > 0)
        {
          c[tmp - 1] = d != 0; // propagate value to earlier index
          tmp--;
        }
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}