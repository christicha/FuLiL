
int a = 2;
int b = 1;
int c = 1;
int d;




int main ()
{
  // Added a `for` loop that reuses `a` as a counter and modifies `b`.
  // This changes `b` before the original expression is evaluated,
  // making the variant semantically in-equivalent to the input program.
  for (a = 0; a < 3; a++) {
    b = b + 1;
  }

  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}