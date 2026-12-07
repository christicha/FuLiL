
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
  unsigned int *c = (unsigned int *)&b; // changed: pointer type to unsigned int*
  if (*c)
  {
    *c = 1 % *c | 5; // changed: operand of % is now unsigned, removed cast
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}