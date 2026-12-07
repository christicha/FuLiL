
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
      /* Changed: added a branch that conditionally reassigns *h instead of
         unconditionally assigning *h = &f. The condition uses existing
         variables; when false we keep a valid pointer target, so no UB. */
      if (g == 0)
      {
        *h = &f;
      }
    }
  return 0; 
}