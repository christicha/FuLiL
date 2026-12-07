
static int *b;
int **c = &b;
int **d = &b;
volatile int e;      /* added volatile qualifier to e */
volatile int f;      /* added volatile qualifier to f -- see note */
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
      *h = &f;
    }
  return 0; 
}