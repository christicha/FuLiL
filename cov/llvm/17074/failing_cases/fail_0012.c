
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
  }
  /* changed: inserted a loop that reuses variable 'a' as an accumulator.
     The loop bound (10) guarantees termination, avoiding infinite loops /
     undefined behavior, and touches only defined variables. */
  for (a = 0; a < 10; a++)
    {
      /* body intentionally minimal; 'a' is reused here */
    }
  printf ("%d\n", b);
  return 0;
}