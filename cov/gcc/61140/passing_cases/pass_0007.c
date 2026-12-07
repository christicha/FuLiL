
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  int i; // //###@@@### CHANGED: introduced loop variable i instead of using c
  for (i = 0; i < 1; i++) // //###@@@### CHANGED: replaced loop variable c with existing variable i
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