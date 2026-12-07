
static int *b = 0;
int **c = &b;
int **d = &b;
int e;
int f;
int g;



int main ()
{
  int **h = &b;
  /* Changed: initialized 'b' to 0 so the first-iteration null check is
     deterministic instead of reading an uninitialized object (which was UB).
     No qualifiers were present to remove, so a default initialization was
     added while keeping the rest of the program unchanged. */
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