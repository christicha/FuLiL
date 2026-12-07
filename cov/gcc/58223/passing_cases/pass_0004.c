
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      /* Added branch: only assign when b differs from 0, preserving final values */
      if (b != 0)
        a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}