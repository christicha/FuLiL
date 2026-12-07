
int printf (const char *, ...);

int a, b;
char c;
int init_val = 7;  /* changed: constant 7 replaced by variable init_val */

int main ()
{
  b = init_val;    /* changed: initialize b from the variable */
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