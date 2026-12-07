
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;
int c; // NEW: variable used in place of constant

int main ()
{
  c = 5; // NEW: initialize variable c (replaces constant 1 with variable, value changed to 5 -> semantic change)
  for (b = 0; b < 2; b++)
    {
      a[0] = c; // CHANGED: was a[0] = 1; now uses variable c
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}