
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  int i; // //###@@@### added declaration (C89-friendly)
  for (i = 0; c < 1; c++) // //###@@@### replaced nothing unary-related in loop, kept C89-compatible; original 'for (; c < 1; c++)' unchanged logically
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