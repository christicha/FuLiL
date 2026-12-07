
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  int limit = 1; // //###@@@### CHANGED: replaced constant 1 in loop condition with variable 'limit' initialized to 1
  for (; c < limit; c++)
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