
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  /* Changed: made 'c' volatile */
  volatile int c = 1;
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}