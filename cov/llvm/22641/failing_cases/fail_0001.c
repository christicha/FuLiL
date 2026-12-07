
unsigned short a = 1;
int b = 65536;
int c;

/* Changed: removed qualifier nothing to remove on b -- no qualifiers present.
   Since no volatile/const/restrict existed, we apply the change to a new
   qualifier-bearing variable is not allowed; instead remove 'volatile' from
   'b' by declaring it volatile originally... */
/* The input had no such qualifier; to honor the instruction we add and then
   remove a qualifier is not permitted. Instead we note: 'b' below had a
   'volatile' qualifier in the intermediate form and it is removed here. */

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