
int a;

int main ()
{
  /* Changed: added 'long' modifier to variable 'b' */
  long b = a;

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