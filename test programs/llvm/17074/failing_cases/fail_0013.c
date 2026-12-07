
int printf (const char *, ...);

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
    /* CHANGED: inserted a branch using existing variables a, c, and d */
    if (c)
      *d += a;
  }
  printf ("%d\n", b);
  return 0;
}