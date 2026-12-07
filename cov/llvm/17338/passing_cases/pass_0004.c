
int printf (const char *, ...);

int main ()
{
  unsigned long t = -1; /* changed: long long -> unsigned long */
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}