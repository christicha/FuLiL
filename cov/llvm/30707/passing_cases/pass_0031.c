
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
int g;

/* Inserted a helper function that reuses variables e and f */
void helper(void)
{
  e = 1;
  f = 2;
}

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
      /* Changed: inserted function call in statement body */
      helper();
      *h = &f;
    }
  return 0; 
}