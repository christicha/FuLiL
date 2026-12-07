
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  /* Inserted a goto label to route control flow before the original computations. */
  goto setup;

setup:
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}