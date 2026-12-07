
unsigned short a = 1;
int b = 65536;
int c;

int
main ()
{
  for (b = 0; b < 1; b = 1)   /* changed: 'b' used as loop counter instead of 'c' */
  {
    for (;;)
      {
	c &= --a;               /* changed: 'c' used as accumulator instead of 'b' */
	break;
      }
  }

  if (c)                        /* changed: check 'c' instead of 'b' */
  {
    __builtin_abort ();
  }

  return 0;
}