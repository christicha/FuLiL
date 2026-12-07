
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
void foo (int *);  // //###@@@### added function declaration

int a;
int b = 1;

void
foo (int *p)  // //###@@@### added function definition
{
  *p += 0;
}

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
  foo (c);  // //###@@@### inserted function call, reusing variable c
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}