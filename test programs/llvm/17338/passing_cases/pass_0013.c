
int printf (const char *, ...);

int main ()
{
  long t = -1;  // changed: removed 'long long' modifier (now long instead of long long)
  int a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}