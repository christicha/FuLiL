
int *a[2];
int b;
int c;
int d;
int e;

/* No qualifiers existed to remove; program kept semantically equivalent
   and made compilable by adding main(). Change: none applicable. */

void foo ()
{
  for (b = 1; b >= 0; b--)
  {  
    if (e)
    {
      a[b] = 0;
      c = d = 0;
    }
  }
}

int main(void)
{
  foo();
  return 0;
}