
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  d = ~(-(c && (b && ~0)) & 2);
  // CHANGED: inserted a for loop that reuses existing variables (a, b, c, d)
  // to introduce a semantically different computation while keeping all
  // operations defined (no overflow/UB) and reusing the original variables.
  for (a = 0; a < 2; a++) {
    b = b + 1;      // b becomes 2 after the first iteration, 3 after the second
    c = c ^ b;      // toggle c using b
    d = d & c;      // combine d with c
  }
  c = c / (~(~0 / a) - d);
  return 0; 
}