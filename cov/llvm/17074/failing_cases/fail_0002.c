
int printf (const char *, ...);

int a, b = 7;
char c;






int main ()
{
 lbl: 
  {
    int *d = &b;
    *d &= a;          /* changed: constant 1 replaced with variable a */
    c--;
    if (a)
      ;
    else if (c)
      goto lbl;
  }
  printf ("%d\n", b);
  return 0;
}