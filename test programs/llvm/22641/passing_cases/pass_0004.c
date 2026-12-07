
unsigned int a = 1;  /* changed: unsigned short -> unsigned int */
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

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}