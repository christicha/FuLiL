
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
      // //###@@@### CHANGED: inserted goto with a label; reuses variable d
      if (d == 0)
        goto skip;
      c[a] = 1;
      goto done;
    skip:
      c[a] = 0;
    done:;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}