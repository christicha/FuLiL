
unsigned short a = 1;
volatile int b = 65536;  /* changed: added 'volatile' qualifier to b */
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