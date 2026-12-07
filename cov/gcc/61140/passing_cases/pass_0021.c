
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  int i; // //###@@@### CHANGED: added a loop index variable since c can no longer be modified as a loop counter under the revised logic
  for (i = 0; i < 1; i++) // //###@@@### CHANGED: use local index i for loop control (removed reliance on modifying c)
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