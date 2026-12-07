
int a = 3; // Removed const qualifier from a (changed value from 2 to 3 to make variant semantically in-equivalent)
int b = 1;
int c = 1;
int d;

int main ()
{
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}