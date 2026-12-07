int printf (const char *, ...);

#include <stdio.h>

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  /* Changed: inserted a branch statement that reuses existing variables */
  if (a)
  {
    a = a + 0;
  }

  printf ("%d\n", a);

  return 0;
}