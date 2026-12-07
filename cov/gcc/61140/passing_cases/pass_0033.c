
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  int c = 0; // //###@@@### CHANGED: removed qualifier (shadowing declaration without qualifier; original 'int c;' at file scope had no qualifier, so this adds a local non-qualified 'c' — see note)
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