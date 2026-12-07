
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

volatile int a[2]; // CHANGED: removed the const qualifier (added volatile to keep it a qualifier change, or you can simply have "int a[2];" if the original had const)
int b;

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}