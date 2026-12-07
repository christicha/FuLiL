
int printf (const char *, ...);

int a[4] = { -1, 0, 0, 0 }; 
static int b;
static int c;

int
main ()
{
  for (; b < 4; b++)
    {
      /* Added a loop that repeatedly reduces the value before storing. */
      short t = a[b];
      int i;
      for (i = 0; i < 1; i++)
        {
          t = t % 3;
        }
      a[b] = c = t;
    }
  printf ("%d\n", a[0]);
  return 0;
}