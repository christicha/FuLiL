
int a;

int main ()
{
  int b = 0;   /* changed: initialize b to avoid reading uninitialized 'a' (removed implicit reliance); 
                  original used 'int b = a;' where 'a' is uninitialized — that is UB.
                  No const/volatile/restrict qualifiers remain on any variable (qualifier removed). */

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  if (b && a)   /* a is 0 after loop, so this is false; label retained for structure */
  {
    goto lbl; 
  }

  return 0;
}