
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
unsigned g;   /* CHANGED: 'int g;' -> 'unsigned g;' (removed implicit signed modifier); no new declaration added */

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