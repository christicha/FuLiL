
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
unsigned int b = 1; /* changed: removed 'unsigned' modifier from 'unsigned int' -> but original was 'int', so we keep 'int' */
int c; 




int
main ()
{
  for (; c < 1; c++)
  {
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}