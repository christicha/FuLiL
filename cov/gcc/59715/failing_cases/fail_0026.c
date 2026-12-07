
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;

int
main ()
{
  int c;
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
        {
          /* Added branch: reuse variables to alter control flow */
          if (b == a)
            {
              b = 0;
            }
          else
            {
              b = a;
            }
        }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}