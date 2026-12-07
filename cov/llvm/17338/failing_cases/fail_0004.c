
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFF & t) > 0;  /* changed: removed the 'LL' long modifier from the literal 0xFFFFFFFF */

  printf ("%d\n", a);

  return 0;
}