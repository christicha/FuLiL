
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  // Removed unary '~' operator on a: original was (~0 / a), now (0 / a) is replaced by dividing 0 by a directly
  // Original: c = c / (~(~0 / a) - d);  ->  remove '~' before (~0 / a)
  d = ~(-(c && (b && ~0)) & 2);
  c = c / ((~0 / a) - d);
  return 0; 
}