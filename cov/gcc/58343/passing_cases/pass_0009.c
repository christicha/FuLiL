
int a;

int main ()
{
  int c = 1;          /* NEW variable replacing constant 1 below */
  a = 0;              /* initialize a (avoids UB from reading uninitialized a) */
  int b = a; 

  for (a = c; a > 0; a--)   /* CHANGED: constant 1 replaced with variable c */
  {
    ;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}