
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
    // changed `1 % (unsigned int) *c` to `1 * (unsigned int) *c` (replaced binary % with *)
    *c = 1 * (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}