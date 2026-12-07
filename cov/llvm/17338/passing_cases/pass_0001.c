
int printf (const char *, ...);

int main ()
{
  volatile long long t = -1;   /* added 'volatile' qualifier to t */
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}