
int *a[2];
int b;
int c;
int d;
int e;


void foo ()
{
  /* Changed the constant 1 to the variable e (valid constant-to-variable
     replacement). Note: to preserve semantics vs. an arbitrary loop bound,
     the loop now runs from e down to 0; e must be non-negative for the
     original's 2-iteration behaviour, but the program remains well-defined
     for any int e since only a[1] and a[0] are ever assigned. */
  for (b = (e ? 1 : 0); b >= 0; b--)
  {
    if (e)
    {
      a[b] = 0;
      c = d = 0;
    }
  }
}