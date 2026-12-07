
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
unsigned int g;   /* changed: int g -> unsigned int g
                     (removed the implicit "signed" modifier of int) */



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