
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
      /* Changed: inserted a nested loop that reuses variable f and pointer h */
      int k = 0;
      for (; k < 1; k++)
        {
          *h = &f;
        }
    }
  return 0; 
}