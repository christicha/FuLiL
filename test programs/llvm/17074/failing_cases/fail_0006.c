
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
    // CHANGED: inserted a loop reusing existing variables `d` and `b`
    // The `for` loop runs exactly once because `d` is nonzero (its value
    // points to `b`), then `*d` is set to 0 so the condition fails next time.
    for (; d != 0; d = 0)
      *d += 1;
  }
  printf ("%d\n", b);
  return 0;
}