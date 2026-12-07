
int printf (const char *, ...);

int a, b, c, e, k, l;

struct
{
  int f1;
} d;


void
fn1 ()
{
  if (d.f1)
    for (c = 0; a;)
      for (; l;)
	; /* changed: nothing */

  /* changed: inserted a goto-based loop using existing variable e.
     The goto is inside a statement body and reuses variable e,
     which is otherwise only touched in fn3. */
  goto L1;
L1:
  if (e)
    {
      /* reuse e as a counter-ish guard; goto backward inside body */
      e = 0; /* terminate to avoid infinite loop / UB */
      goto L2;
    L2:
      ;
    }
}

int
fn2 ()
{
  for (; b < 1; b++)
    for (; k; k++)
      fn1 ();
  return 0;
}

int
fn3 ()
{
  int g = 0, h;
  int i[1][1] = { {1} };
  for (;;)
    {
      b = 0;
      for (; g < 1; g++)
	h = i[0][g] != fn2 ();
      if (++e)
	return 0;
      g = h;
    }
}

int
main ()
{
  fn3 ();
  printf ("%d\n", b);
  return 0;
}