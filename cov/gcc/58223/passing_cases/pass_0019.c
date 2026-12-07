
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  // Added a while loop that iterates over b's final value (2) and overwrites
  // a[0] deterministically, so a[0] is still printed as 0 below.
  b = 0;
  while (b < 2)
    {
      a[0] = 0;
      b++;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}