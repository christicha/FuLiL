
int printf (const char *, ...);

int a;
unsigned b = 7;   /* changed: b declared unsigned instead of int */
char c;






int main ()
{
 lbl: 
  {
    unsigned *d = &b;   /* changed: d matches b's type to avoid aliasing UB */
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