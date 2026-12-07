
int a = 2;
int b = 1;
int c = 1;
int d;

/* Added a helper function to be called from main */
int helper(int x, int y)
{
  return x + y;
}

int main ()
{
  /* Inserted call to helper() while keeping the same assignment semantics */
  d = ~(-(c && (b && ~0)) & 2) + helper(0, 0);
  c = c / (~(~0 / a) - d);
  return 0; 
}