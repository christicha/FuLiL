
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
  /* Inserted loop: accumulate into e using a as counter, then reset a.
     a starts at 0; loop runs 3 times (a = 0,1,2), adding a to e each time.
     e was 5, becomes 5+0+1+2 = 8. Then a is restored to 0 to preserve
     downstream behavior of the original c computation. */
  for (a = 0; a < 3; a++)
  {
    e += a;
  }
  a = 0;
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}