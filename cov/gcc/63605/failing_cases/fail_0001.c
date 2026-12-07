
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
      // //###@@@### CHANGED: wrap the assignment in an extra loop that
      // runs exactly once, reusing the existing loop variable.
      for (int i = 0; i < 1; i++)
        {
          c[a] = d != 0;
        }
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}