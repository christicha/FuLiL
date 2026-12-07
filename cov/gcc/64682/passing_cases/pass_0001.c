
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
  int *c = &b;
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  // //###@@@### CHANGED: inserted branch statement reusing existing variables
  if (i == 56 && b == 5)
  {
    b = b + a; // a is 0 here, so b remains 5; reuses a, b, i
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}