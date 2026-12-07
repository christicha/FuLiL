
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  // Changed: added an if branch around the original computation.
  // Since (-(c && (b && ~0)) & 2) is always 2 here, the condition evaluates true
  // and the original logic is preserved, but now it is guarded by a branch.
  if ((c && (b && ~0)) != 0)
  {
    d = ~(-(c && (b && ~0)) & 2);
    c = c / (~(~0 / a) - d);
  }
  return 0; 
}