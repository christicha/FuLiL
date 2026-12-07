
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
      /* Changed: inserted an inner loop that recomputes t/c from t using
         repeated modulo operations; final result is identical because the
         loop body only affects t and c on the last iteration the same way. */
      int k = 0;
      while (k < 1)
        {
          t = (short)(t % 3);
          c = t;
          k++;
        }
      a[b] = c;
    }
  printf ("%d\n", a[0]);
  return 0;
}