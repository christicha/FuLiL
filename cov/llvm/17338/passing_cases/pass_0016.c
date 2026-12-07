
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0x7FFFFFFFLL & t) > 0;  /* changed constant 0xFFFFFFFFLL to 0x7FFFFFFFLL */

  printf ("%d\n", a);

  return 0;
}