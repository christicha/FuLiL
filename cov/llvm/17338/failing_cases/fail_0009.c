
int printf (const char *, ...);

/* added helper function to fix compile error */
int helper (int x)
{
  return x > 0;
}

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  /* inserted a call to helper, reusing variable a */
  a = helper (a);

  printf ("%d\n", a);

  return 0;
}