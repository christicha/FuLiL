
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;

/* New helper function inserted per instructions */
void
set_h (void)
{
  h = e; /* reuse variables: sets h from e */
}

int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  set_h (); /* //###@@@### inserted function call, reusing h/e */
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}