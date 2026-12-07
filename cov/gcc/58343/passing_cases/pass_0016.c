
int a;

int main ()
{
  /* CHANGED: removed the 'signed' modifier on b; now plain 'int b = a;' */
  int b = a;

  for (a = 1; a > 0; a--)
  {
    ;
  }

lbl:
  if (b && a)
  {
    ; /* CHANGED: replaced 'goto lbl;' with a no-op to keep a straight-line CFG */
  }

  return 0;
}