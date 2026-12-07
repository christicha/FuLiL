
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
	b &= --a;
	break;
      }
  }

  /* inserted loop: repeat the bitwise AND with --a a few more times */
  for (c = 0; c < 3; c = c + 1)
  {
    b &= --a;
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}