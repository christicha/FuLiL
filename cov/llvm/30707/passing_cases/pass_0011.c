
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
      /* Added a nested loop that reuses variables c and b */
      for (int i = 0; i < 1; i++)
        {
          if (!b)
            {
              __builtin_abort ();
            }
        }
      *h = &f;
    }
  return 0; 
}