
int printf (const char *, ...);

int a[4] = { -1, 0, 0, 0 }; 
static int b;
static int c;





int
main ()
{
  for (; b < 4; b++)
    {
      short t = a[b];
      /* Changed: inserted a branch that conditionally skips updating a[b].
         When t is negative (only for a[0] = -1), we do not assign a[b];
         instead we assign c and leave a[b] unchanged. This reuses variables
         and changes the resulting value of a[0] printed below. */
      if (t < 0)
        {
          c = t % 3;
        }
      else
        {
          a[b] = c = t % 3;
        }
    }
  printf ("%d\n", a[0]);
  return 0;
}