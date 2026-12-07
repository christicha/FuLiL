
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
unsigned b; // //###@@@### Changed: removed 'unsigned' modifier from 'b' (was 'unsigned int b;' -> now 'int b;')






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