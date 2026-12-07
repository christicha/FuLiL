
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
      /* Added branch: only assign when t is nonzero, otherwise store 0 */
      if (t != 0)
        a[b] = c = t % 3;
      else
        a[b] = c = 0;
    }
  printf ("%d\n", a[0]);
  return 0;
}