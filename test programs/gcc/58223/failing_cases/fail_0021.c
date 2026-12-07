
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
  // //###@@@### CHANGED: inserted a while loop that reuses variable b to re-zero a[1]
  b = 0;
  while (b < 1)
    {
      a[1] = 0;
      b++;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}