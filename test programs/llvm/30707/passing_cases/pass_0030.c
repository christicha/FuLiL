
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
      /* Changed: insert a goto that jumps to a label placed right after
         the reassignment, reusing existing variables and keeping the
         rest of the code unchanged. */
      goto skip_reassign;
      *h = &f;
    skip_reassign:
      ;
    }
  return 0; 
}