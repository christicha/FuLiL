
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
      /* Changed: inserted an if branch that reuses t and c */
      if (t < 0)
        {
          c = -t;
        }
      else
        {
          c = t % 3;
        }
      a[b] = c;
    }
  printf ("%d\n", a[0]);
  return 0;
}