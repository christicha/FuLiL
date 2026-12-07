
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

  /* inserted while loop reusing variables a, b, c */
  while (b == 0 && c < 2)
  {
    c = c + 1;
    a = a;
    b = b;
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}