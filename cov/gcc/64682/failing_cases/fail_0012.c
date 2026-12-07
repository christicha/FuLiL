
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
unsigned int b = 1; // //###@@@### changed: added 'unsigned' modifier to variable b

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
  unsigned int *c = &b; // //###@@@### changed: pointer type matches 'unsigned int' variable b
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}