
int a = 2;
int b = 1;
int c = 1;
int d;

/* inserted helper function */
int helper(int x, int y)
{
  return x ^ (y | 1);
}

int main ()
{
  /* changed: inserted a function call reusing variables a, b into the expression */
  d = ~(-(c && (b && ~0)) & helper(a, b));
  c = c / (~(~0 / a) - d);
  return 0; 
}