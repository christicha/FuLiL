
/* Changed: removed 'short' modifier from 'a', making it 'unsigned int' instead of 'unsigned short'.
   Note: original code has 'unsigned short a' and 'int b'; this variant declares 'a' as plain
   'unsigned int'. To keep semantics in-equivalent and avoid redefinition, we keep only one
   declaration of 'a'. */

unsigned int a = 1;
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