
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int c; // //###@@@### CHANGED: added new loop variable c instead of reusing b
  for (c = 0; c < 2; c++) // //###@@@### CHANGED: loop uses c instead of b
    {
      a[0] = 1;
      a[c] = 0; // //###@@@### CHANGED: index uses c instead of b
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}