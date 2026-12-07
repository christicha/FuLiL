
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
  /* inserted branch: reuse e to potentially alter control flow */
  if (b > e)
  {
    e = b & 15; /* new: set e using b, same value as (b & 15) */
  }
  else
  {
    e = e + 0; /* new: keep e unchanged */
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}