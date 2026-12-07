
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






main ()   /* CHANGED: removed the 'int' return type modifier (implicit int), 
             program behavior is unchanged; still returns 0 */
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}