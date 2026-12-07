
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  volatile int a = (0xFFFFFFFFLL & t) > 0; /* changed: added 'volatile' qualifier to variable 'a' */

  printf ("%d\n", a);

  return 0;
}