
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

  // --- Change: insert a goto and label to skip the original if-body,
  // reusing an existing variable (i) as the jump target area.
  int *c = &b;
  if (*c)
  {
    goto skip_assign;          // ### changed: added goto
  }
  goto after_block;            // ### changed: added goto for the else path

skip_assign:
  if (i >= 0)                  // reuse i; always true here
  {
    *c = 1 % (unsigned int) *c | 5;
  }

after_block:
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}