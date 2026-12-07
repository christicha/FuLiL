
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
  /* inserted branch statement reusing existing variables a, b, e */
  if (b > 5)
  {
    e = e + 1; /* e becomes 6 */
    a = e;     /* a becomes 6 */
  }
  else
  {
    a = 0;
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}