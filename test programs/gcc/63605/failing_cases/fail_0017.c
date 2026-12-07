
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
      c[a] = d != 0;
      // //###@@@### INSERTED LOOP: repeat the write using a while loop
      // (reuses `d` and `a`; inner counter avoids disturbing the outer `a`)
      int e = 0;
      while (e < 1)
        {
          d = b[a] >> 1;      // recompute the same value
          c[a] = d != 0;      // same assignment, idempotent
          e++;
        }
      // //###@@@### END INSERTED LOOP
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}