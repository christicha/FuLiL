
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
int g;

/* Added a helper function to be called in the loop body */
static void helper(int **p)
{
  /* Reuse variable 'd' to make a write through a pointer, avoiding UB */
  *d = *p;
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
      /* CHANGED: inserted a function call in the statement body, reusing 'h' and 'd' */
      helper(h);
      *h = &f;
    }
  return 0;
}