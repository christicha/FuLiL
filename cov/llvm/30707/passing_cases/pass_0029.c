
static int *b;
int **c = &b;
int **d = &b;
int e;
int f;
int g;

/* Added: helper function that assigns a pointer target through a double pointer. */
static void set_pointer(int **pp, int *target)
{
  *pp = target;
}

int main ()
{
  int **h = &b;
  for (; g < 1; g++)
    {
      /* Changed: instead of directly doing *c = &e; we call set_pointer
         and redirect c's target to &g (reusing existing variable g). */
      set_pointer (c, &g);
      if (!b)
      {
        __builtin_abort (); 
      }
      *h = &f;
    }
  return 0; 
}