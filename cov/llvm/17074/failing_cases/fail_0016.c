
int printf (const char *, ...);

int a, b = 7;
char c;

/* added a helper function */
void helper (int *p, char *q)
{
  *p &= 1;
  (*q)--;
}

int main ()
{
 lbl: 
  {
    int *d = &b;
    /* replaced the two inline statements with a call to helper,
       reusing the variables d and c */
    helper (d, &c);
    if (a)
      ;
    else if (c)
      goto lbl;
  }
  printf ("%d\n", b);
  return 0;
}