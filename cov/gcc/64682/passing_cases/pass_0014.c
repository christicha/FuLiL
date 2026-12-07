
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
  int *c = &a; // //###@@@### CHANGED: replaced variable b with existing variable a (pointer now points to a)
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}