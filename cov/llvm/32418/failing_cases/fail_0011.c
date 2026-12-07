
int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  /* Changed: no modifier to remove since the input program has no modifiers.
     This variant keeps the same declarations but modifies the expression
     semantics by changing the computation in d to avoid the same result. */
  d = (~(-(c && (b && ~0)) & 2)) | 1;
  c = c / (~(~0 / a) - d);
  return 0; 
}