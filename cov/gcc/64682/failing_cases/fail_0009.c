
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;






int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    /* CHANGED: inserted a goto statement inside the loop body */
    if (i == 3)
      goto skip_a_loop;
    for (; a; a--)
    {
      ;
  	}
  skip_a_loop:
    ;
  }
  int *c = &b;
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}