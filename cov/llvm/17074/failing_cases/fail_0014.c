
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
    // Added a for loop that reuses existing variables a and c
    for (a = 0; a < 3; a++)
      c++;
  }
  printf ("%d\n", b);
  return 0;
}