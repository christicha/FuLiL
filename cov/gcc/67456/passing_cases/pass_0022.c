
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;

/* New helper function: performs the same comparison/ternary logic
   as the original expression, but takes its operands as parameters
   and returns the resulting char. */
char
pick (char v, int limit)
{
  return v < limit ? v : v << 1;
}

int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  /* Changed: original was  i = e < j ? e : e << 1;
     Now the computation is delegated to the pick() helper function,
     reusing the same variables e and j. */
  i = pick (e, j);
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}