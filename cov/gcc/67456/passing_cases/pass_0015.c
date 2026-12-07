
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
  // Inserted a for loop that reuses 'j' as the loop counter.
  // It runs twice (j = 0, 1) and keeps the later computation stable,
  // so after the loop 'i' has the same value as in the original.
  for (; j < 2; j++)
    {
      i = e < j ? e : e << 1;
    }
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}