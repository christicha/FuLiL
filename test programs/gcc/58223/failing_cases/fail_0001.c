
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

int main ()
{
  for (b = 0; b < 2; b++)
    {
      // //###@@@### CHANGED: inserted a loop that repeats the original body twice,
      // so that the final effect is the same as the original (a[0] ends up 0)
      int i; // //###@@@### CHANGED
      for (i = 0; i < 2; i++) // //###@@@### CHANGED
        {
          a[0] = 1;
          a[b] = 0;
        }
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}