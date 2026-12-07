
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = -1; // //###@@@### Changed: replaced `0` with `-1` (unary minus applied), making the program semantically in-equivalent
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}