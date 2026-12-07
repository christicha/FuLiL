
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
int g;

int main ()
{
  int **h = &b;
  for (; g < 1; g++)
    {
      *c = &e;
      if (!b)
      {
        __builtin_abort (); 
      }
      /* Changed: inserted a branch that reuses existing variables.
         When the condition holds, d is redirected to point at the same
         pointer target as h, so that both aliases agree. */
      if (d == h)
        {
          *d = *h;
        }
      *h = &f;
    }
  return 0; 
}