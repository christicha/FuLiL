
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  int i; // //###@@@### changed: replaced constant 0 in for-init with declaration to use variable
  for (i = c; i < 1; i++) // //###@@@### changed: replaced constant init (c) usage with variable i
  {
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
  }
  c = i; // //###@@@### changed: preserve c update semantics via variable
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}