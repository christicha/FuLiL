
int printf (const char *, ...);

/* No modifier (long/short/signed/unsigned) exists on a, b, or c,
   so a modifier-removal variant cannot be generated. */
int a, b = 7;
char c;






int main ()
{
 lbl: 
  {
    int *d = &b;
    *d &= 1;
    c--;
    if (a)
      ;
    else if (c)
      goto lbl;
  }
  printf ("%d\n", b);
  return 0;
}