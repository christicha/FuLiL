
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
	/* Changed: inserted an if branch statement in the body */
	if (a == 1)
	  {
	    a = 0;
	  }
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