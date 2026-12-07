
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
  // Changed: replaced the ternary branch expression `e << 1` with `!e`
  // (unary logical NOT on variable e) instead of a shift.
  i = e < j ? e : !e;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}