
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int i; // //###@@@### CHANGED: declared loop variable outside for (C89 compatible)
  for (i = 0; i < 2; i++) // //###@@@### CHANGED: replaced constant 2 with loop variable i
    {
      a[0] = 1;
      a[i] = 0; // //###@@@### CHANGED: replaced constant index b with loop variable i
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}