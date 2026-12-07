
int printf (const char *, ...);

int a, b = 7;
unsigned char c;   /* changed: char -> unsigned char */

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