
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
  /* changed: jump into the conditional evaluation to reuse i and e */
  goto check;
eval:
  i = e < j ? e : e << 1;
  goto done;
check:
  e = h; /* reuse e/h before evaluating */
  goto eval;
done:
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}