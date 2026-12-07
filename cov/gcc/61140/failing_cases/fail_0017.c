
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 
int lim = 1; // //###@@@### CHANGED: introduced variable to replace constant 1 in loop condition




int
main ()
{
  for (; c < lim; c++) // //###@@@### CHANGED: replaced constant 1 with variable lim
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