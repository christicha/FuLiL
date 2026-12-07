
int printf (const char *, ...);

int a, b = 7;
char c;

/* inserted helper function, reused global variables a and b */
void helper (void)
{
  a = b;   /* reuse variables, no UB */
}

int main ()
{
 lbl:
  {
    int *d = &b;
    *d &= 1;
    c--;
    helper ();   /* inserted function call in statement body */
    if (a)
      ;
    else if (c)
      goto lbl;
  }
  printf ("%d\n", b);
  return 0;
}