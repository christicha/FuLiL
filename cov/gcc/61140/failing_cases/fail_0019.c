
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c = 0; /* changed: initialized to 0 (no long/short/signed/unsigned modifier existed to remove); keeps behavior well-defined */




int
main ()
{
  for (; c < 1; c++)
  {
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}