
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      // //###@@@### CHANGED: added an if branch that reuses variable b
      if (b == 0)
        {
          a[b] = 0;
        }
      else
        {
          a[b] = 0;
        }
      // //###@@@### END CHANGED
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}