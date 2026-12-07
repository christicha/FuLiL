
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
      /* Inserted loop: repeatedly shift d down until zero, counting via c[a] toggle
         (initially 0, becomes 1 as soon as d != 0). Reuses d. */
      while (d != 0)
        {
          d = d >> 1;
        }
      c[a] = (b[a] >> 1) != 0;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}