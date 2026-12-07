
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
      /* --- INSERTED BRANCH: only overwrite via h when f is non-zero ---
         (f is a global initialized to 0, so the else-branch executes,
          but the branch itself changes the code semantics/structure) */
      if (f != 0)
      {
        *h = &f;
      }
      else
      {
        *h = &e;   /* reused variable e; changes target of *h */
      }
    }
  return 0; 
}