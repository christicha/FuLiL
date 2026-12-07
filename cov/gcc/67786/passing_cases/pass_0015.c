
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
  /* CHANGED: inserted a while loop that runs e down from 5 to 0,
     using the existing variable e, before computing c. This changes
     the value of e to 0, altering the subsequent computation. */
  while (e > 0)
  {
    e--;
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}