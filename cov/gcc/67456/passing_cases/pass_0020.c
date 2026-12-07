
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
  // Changed the constant 1 in the shift expression to variable j (j is 0,
  // so e << j == e << 0 == e, which differs semantically from e << 1)
  i = e < j ? e : e << j;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}