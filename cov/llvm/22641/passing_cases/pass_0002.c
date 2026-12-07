
unsigned short a = 1;
int b = 65536;
int c;

int
main ()
{
  for (c = 0; c < 1; c = 1)
  {
    for (;;)
      {
        /* Changed: inserted a while loop around the original body */
        while (a > 0)
        {
          b &= --a;
          break;
        }
        break;
      }
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}