
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

// Removed global 'a' since it's no longer used
int b = 10;
char c;




int
main ()
{
  char d;
  int e = 5;
  // Changed: replaced loop variable 'a' with existing variable 'e'
  for (e = 0; e; e--)
  {
    e = 0;
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}