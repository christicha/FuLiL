
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  // CHANGED: inserted an if-statement that reuses existing variables (t and a)
  if (t < 0) {
    a = a + 1;   // t is -1 (< 0), so this branch executes; result differs from original
  }

  printf ("%d\n", a);

  return 0;
}