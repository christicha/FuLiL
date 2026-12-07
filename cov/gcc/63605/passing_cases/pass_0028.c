
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];




int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      /* CHANGED: inserted a while loop reusing d; it shifts b[a]
         down repeatedly until d becomes 0, so c[0] becomes 0
         (original computed 1). This makes the program semantically
         in-equivalent and also exercises a loop in the body. */
      d = b[a];
      while (d != 0)
        {
          d = d >> 1;
        }
      c[a] = d != 0;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}