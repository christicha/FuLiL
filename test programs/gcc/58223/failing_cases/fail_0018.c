
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int limit = 2; // //###@@@### Changed: replaced constant 2 in loop condition with variable
  for (b = 0; b < limit; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}