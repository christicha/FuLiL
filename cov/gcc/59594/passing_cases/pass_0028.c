
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];
int n = 0; // //###@@@### CHANGED: added variable replacing constant 0 in loop condition

int
main ()
{
  for (a = 5; a >= n; a--) // //###@@@### CHANGED: replaced constant 0 with variable n
    {
      b[a + 1] = b[a];
      b[a] = 1;
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}