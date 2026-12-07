
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

// //###@@@### CHANGED: added a helper function that is called inside the loop body
void set_zero (int *p)
{
  *p = 0;
}

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      // //###@@@### CHANGED: replaced direct assignment `a[b] = 0;` with a function call
      set_zero (&a[b]);
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}