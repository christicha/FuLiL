
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int i; // //###@@@### CHANGED: added loop variable i (declared outside for loop for C89 compatibility)
  for (i = 0; i < 2; i++) // //###@@@### CHANGED: replaced loop variable b with i
    {
      a[0] = 1;
      a[i] = 0; // //###@@@### CHANGED: replaced b with i
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}