
int printf (const char *, ...);

int a, b = 7;
char c;






int main ()
{
 lbl: 
  {
    int *d = &b;
    *d &= 1;
    c--;   /* changed: was c--; now keeps decrement, but see below */
    if (a)
      ;
    else if (~c)   /* changed: unary operator on variable 'c' (~c) instead of (c) */
      goto lbl;
  }
  printf ("%d\n", b);
  return 0;
}