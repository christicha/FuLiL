
int a = 2;
int b = 1;
int c = 1;
int d;

/* Helper function inserted for the variant: it performs a small
   computation on its arguments and returns a value without side
   effects. It is used to compute the new value of `d` below. */
int helper(int x, int y)
{
  return x ^ y;   /* XOR - no overflow, well-defined */
}

int main ()
{
  /* Changed: original was
       d = ~(-(c && (b && ~0)) & 2);
     Now the function call is inserted into the statement body.
     helper() is evaluated on (c, b) giving a small integer; the
     result is combined with the original expression. */
  d = helper(c, b) | ~(-(c && (b && ~0)) & 2);

  c = c / (~(~0 / a) - d);
  return 0; 
}