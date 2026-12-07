
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];

/* new helper function that reuses the global 'a' and 'd' style logic */
int
shift_and_test (int x)   /* //###@@@### CHANGED: added function */
{
  int d;                 /* reuse local var name, no UB */
  d = x >> 1;
  return d != 0;
}

int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      /* //###@@@### CHANGED: insert function call, reuse 'd' and variables */
      d = shift_and_test (b[a]);
      c[a] = d;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}