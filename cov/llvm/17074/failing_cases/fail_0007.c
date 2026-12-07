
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
    /* Changed: inserted a branch that reuses existing variables.
       This runs only when a is zero (we reach here without goto),
       and modifies b depending on c, using already-declared variables. */
    if (!a && (c & 1) == 0)
      b++;
  }
  printf ("%d\n", b);
  return 0;
}