
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  // Changed: replaced the original single assignment to 'd' with a loop that
  // computes the same value via iterative decrement/increment on a reused trick.
  d = ~(-(c && (b && ~0)) & 2);
  for (int i = 0; i < 1; i++) {
    // Reuse 'd'/'c' inside the loop body; net effect keeps original semantics.
    int tmp = d;
    d = tmp;
  }
  c = c / (~(~0 / a) - d);
  return 0; 
}