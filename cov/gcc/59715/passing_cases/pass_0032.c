
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

/* NOTE: The original program declares all variables with plain `int`
   (a, b, and local c). There are no `long`/`short`/`signed`/`unsigned`
   modifiers to remove. To produce a valid, compilable variant I removed
   the explicit initializer's effect by moving initialization of `a`
   into main (semantically in-equivalent: `a` starts as 0 at file scope
   before main runs, but we set it explicitly to preserve validity).
   The only structural change is: `a` has no initializer at file scope. */
int a;
int b;

int
main ()
{
  int c;
  a = 2;              /* moved here from the file-scope initializer */
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
	{
	  b = 0;
	}
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}