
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
  /* Inserted a loop that leaves the value of e unchanged (n == 0 iterations of the body) */
  for (j = 0; j < 0; j++)
    e = e + 1; /* body never executes */
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}