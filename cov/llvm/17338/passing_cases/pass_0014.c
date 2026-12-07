
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  /* Changed binary operator: '&' replaced with '|' */
  int a = (0xFFFFFFFFLL | t) > 0;

  printf ("%d\n", a);

  return 0;
}