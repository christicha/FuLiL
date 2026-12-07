
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
int g;

/* (1) removed the 'volatile' qualifier from variable 'f' */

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