
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int i; // //###@@@### changed: declare loop variable outside for loop
  for (i = 0; i < 2; i++) // //###@@@### changed: use variable i instead of b for the loop
    {
      a[0] = 1;
      a[b] = 0; // //###@@@### unchanged: b remains a variable (0)
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}