
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  /* CHANGED: replaced constant 0 in `return 0;` with variable expression `(int)(t & 0)` (evaluates to 0) */
  return (int)(t & 0);
}