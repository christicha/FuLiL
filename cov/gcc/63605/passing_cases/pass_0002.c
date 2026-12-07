
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int volatile b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 }; // Added 'volatile' qualifier to variable b (restriction of qualifier change)
int c[8];




int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      c[a] = d != 0;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}