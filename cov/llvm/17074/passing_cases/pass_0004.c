
int printf (const char *, ...);

int a, b = 7;
char c;






int main ()
{
 lbl: 
  {
    int *d = &b;
    *d &= 1;
    /* Changed: removed the unary decrement operator on variable 'c' (was: c--;) */
    if (a)
      ;
    else if (c)
      goto lbl;
  }
  printf ("%d\n", b);
  return 0;
}