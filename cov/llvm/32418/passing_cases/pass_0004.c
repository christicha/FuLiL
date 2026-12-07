
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  // INSERTED: a for loop that reuses variables a, b, c
  for (a = 0; a < 2; a = a + 1) {
    b = b + 1;
  }
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0;
}