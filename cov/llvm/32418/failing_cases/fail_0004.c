
int a = 2;
int b = 1;
int c = 1;
unsigned int d;   /* CHANGED: removed implicit 'signed' modifier from d (int -> unsigned int) */

int main ()
{
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}