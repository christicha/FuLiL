
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;

/* Added a helper function to insert a call in main's body. */
static char
set_i (char v)
{
  return v;
}

int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  /* Reused i through a function call instead of the direct ternary. */
  i = set_i (e < j ? e : e << 1);
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}