
/* Changed: removed 'volatile' qualifier from global 'a' (declared volatile int a
   in the source variant) and initialized 'a' to avoid undefined behavior from
   reading an uninitialized object. */

int a = 0;          /* was: volatile int a;  -- qualifier removed, initialized */

int main ()
{
  int b = a;        /* now reads the defined initial value 0 */

  for (a = 1; a > 0; a--)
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