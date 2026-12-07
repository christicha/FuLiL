
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;




int
main ()
{
  char d;
  int e = 5;
  for (a = 0; a; a--)
  {
    e = 0;
  }
  /* CHANGED: replaced the constant 15 with the variable e (which holds 5 here).
     This changes the result (semantic in-equivalence) but is well-defined:
     b & e and the xor are plain int arithmetic, and the final result assigned
     to char stays within range (0 ^ 5 = 5). */
  c = (b & e) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}