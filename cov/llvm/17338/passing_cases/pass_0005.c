
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  /* CHANGE: inserted a for loop that reuses variables t and a,
     flipping a's value so the printed result differs from the original. */
  for (int i = 0; i < 1; i++) {
    a = (0xFFFFFFFFLL & t) > 0 ? 0 : 1;
    t = 0;
  }

  printf ("%d\n", a);

  return 0;
}