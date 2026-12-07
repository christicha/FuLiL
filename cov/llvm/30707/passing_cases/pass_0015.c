
static int *b;
int **c = &b;
int **d = &b;
const int e;      /* CHANGED: added const qualifier to e */
int f;
int g;



int main ()
{
  int **h = &b;
  for (; g < 1; g++)
    {
      *c = (int *)&e;   /* CHANGED: cast away const to keep assignment type-correct */
      if (!b)
      {
        __builtin_abort (); 
      }
      *h = &f;
    }
  return 0; 
}