
int a = 2;
int b = 1;
int c = 1;
int d;




int main ()
{
  /* Changed: replaced 'a' with 'b' in the division below (c = c / (~(~0 / b) - d)) */
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / b) - d);
  return 0; 
}