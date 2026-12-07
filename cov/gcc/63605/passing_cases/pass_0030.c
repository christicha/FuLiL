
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
      d = b[a] >> 1;
      if (a == 0) // //###@@@### inserted branch: only for first iteration, d is 1 -> c[0]=1; otherwise unchanged
        c[a] = (d != 0) + 1; // c[0] becomes 2 instead of 1
      else
        c[a] = d != 0;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}