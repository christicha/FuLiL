
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;






int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      ;
  	}
  }
  int *c = &b; // //###@@@### Changed: removed 'const' qualifier from pointer 'c' (was: const int *c)
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}