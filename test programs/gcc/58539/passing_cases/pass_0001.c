
int a;
int b;
extern void baz (int);

int foo (int p)
{
  return p ? p : 1;
}

void bar ()
{
  /* Changed: added 'volatile' qualifier to pointer 'd' to make it a
     pointer to volatile int. This forces the compiler to actually perform
     the |= 1 store on each loop iteration (observable through volatile),
     which changes the program's observable behavior semantics while
     remaining well-defined. */
  int *c = &a;
  volatile int *d = &a;
  for (b = 0; b < 12; b++)
  {
    *d |= 1;
  }
  foo (*c);
  baz (*c && 1);
}