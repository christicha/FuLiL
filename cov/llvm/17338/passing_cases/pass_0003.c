
int printf (const char *, ...);

int main ()
{
  long t = -1;  /* changed: removed one 'long' modifier (variable t is now long instead of long long) */
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}