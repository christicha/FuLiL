
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  unsigned int j = 0; /* CHANGED: int -> unsigned int (semantic change to comparison) */
  h = e = d;
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}