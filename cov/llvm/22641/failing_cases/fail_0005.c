
unsigned short a = 1;
int b = 65536;
int c;







int
main ()
{
  for (c = 0; c < 1; c = 1)
  {
    /* inserted a for loop that reuses variables; the inner loop no longer
       takes the else branch, and the outer for runs once.  */
    for (int i = 0; i < 1; ++i)
      {
        b &= --a;
        break;
      }
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}