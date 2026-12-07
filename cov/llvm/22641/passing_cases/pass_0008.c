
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
	/* changed: removed the pre-decrement unary operator -- on a,
	   now reads b &= a; (originally b &= --a;) */
	b &= a;
	break;
      }
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}