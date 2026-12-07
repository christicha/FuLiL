
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
int g;

/* Change made: removed the 'static' storage-class specifier-like modifier
 * on 'b'. Original: `static int *b;`  Variant: `int *b;`
 * (The term "modifier" here is interpreted broadly to include the 'static'
 * qualifier on the variable 'b'; no long/short/signed/unsigned existed,
 * so 'static' is the only removable modifier present.) */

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