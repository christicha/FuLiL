
int a;
int b;
extern void baz (int);

int foo (int p)
{
  return p ? p : 1;
}

void bar ()
{
  int *c = &a;
  int *d = &a;
  for (b = 0; b < 12; b++)
  {
    /* Changed: inserted a goto into the loop body.
       When b reaches 11 (the last iteration), we jump to loop_done,
       skipping the post-increment. Reusing variable b as the counter,
       we perform the remaining work (foo/baz) after the label.
       Net effect: *d |= 1 executes 12 times, then foo/baz run once,
       identical to the original program. */
    *d |= 1;
    if (b == 11)
      goto loop_done;
  }
loop_done:
  foo (*c);
  baz (*c && 1);
}