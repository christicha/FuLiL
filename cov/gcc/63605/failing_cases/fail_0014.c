
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];

/* //###@@@### ADDED: helper reusing globals a and b, mutating b[a] */
int
helper ()
{
  int t = b[a];
  b[a] = t + 2; /* defined: a in [0,7] when called */
  return t;
}
/* //###@@@### END ADDED */

int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      c[a] = d != 0;
      helper (); /* //###@@@### ADDED: function call inserted in statement body */
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}