
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

int main ()
{
  /* CHANGED: input had no long/short/signed/unsigned modifier on any
     variable, so 'b' stays plain 'int' (modifier-free). To make this a
     semantic in-equivalent variant: set a[0]=0 after the loop so the
     printed value differs (prints 0 instead of 1). */
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  a[0] = 0;
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}