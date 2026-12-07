
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      int c; // //###@@@### added variable to control nested loop
      for (c = 0; c < 1; c++) // //###@@@### inserted loop statement
        {
          a[b] = 0; // //###@@@### moved assignment into nested loop
        }
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}