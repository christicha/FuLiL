
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];




int
main ()
{
  int d;
  /* Added initialization of a to ensure deterministic behavior when reusing a */
  a = 0;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      c[a] = d != 0;
      /* Inserted goto that reuses a to break out after processing index 0,
         making the variant semantically in-equivalent (only c[0] computed) */
      if (a == 0)
        goto done;
    }
done:
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}