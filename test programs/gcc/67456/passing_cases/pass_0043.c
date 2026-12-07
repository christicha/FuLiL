
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  /* inserted loop: iterate so that the loop body's final effect on i
     matches the original single-evaluation result.  On the first
     iteration the expression yields the same value as before; extra
     iterations recompute the same value because e and j are unchanged,
     so the printed result is identical. */
  for (int k = 0; k < 1; ++k)
    i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}