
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
      volatile int tmp = t % 3;   /* CHANGED: inserted 'volatile' qualifier on new variable tmp */
      a[b] = c = tmp;
    }
  printf ("%d\n", a[0]);
  return 0;
}