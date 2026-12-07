
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  /* CHANGED: loop bound replaced from constant 2 to variable derived from array size */
  int n = sizeof(a) / sizeof(a[0]); /* value 2, same loop count */
  for (b = 0; b < n; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}