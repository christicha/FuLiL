
int a;

int main ()
{
  /* Changed: removed 'signed' modifier from int b (now plain int, equivalent to signed int) */
  int b = 0;          /* initialized to avoid reading uninitialized 'a' */

  a = 10;             /* initialize 'a' before use */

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