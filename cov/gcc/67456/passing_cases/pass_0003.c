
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
  // //###@@@### inserted a for loop that reuses variables; it alters the value of j,
  // which changes the branch condition and thus produces a different (semantic in-equivalent) result
  for (int k = 0; k < 3; k++) {
    e = e + 1;         // e changes (-1 -> 0 -> 1 -> 2)
    j = e;             // j now changes each iteration (0, then 1, then 2)
    i = e < j ? e : e << 1;
  }
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}