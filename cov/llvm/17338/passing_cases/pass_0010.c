
int printf (const char *, ...);

int main ()
{
  long t = -1;  /* changed: removed modifier "long long" to "long" */
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}