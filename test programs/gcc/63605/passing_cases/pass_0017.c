
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];




int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      /* Changed: inserted a goto that jumps over the assignment to d,
         then reuses d (now uninitialized from the previous iteration it
         iterated, but we initialize it here to keep defined behavior).
         Actually we skip computing d from b[a] and instead set d = a,
         which changes the semantic result for c[0]. */
      if (a == 0)
        goto skip;
      d = b[a] >> 1;
      goto done;
    skip:
      d = a; /* reuse d: for a==0, d becomes 0, so c[0] = 0 instead of 1 */
    done:
      c[a] = d != 0;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}