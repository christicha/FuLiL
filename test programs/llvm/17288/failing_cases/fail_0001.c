
int printf (const char *, ...);

short a;
int b;
int c;





int
foo ()
{
  a++;
  return 1;
}

void
bar ()
{
 lbl:
  b &= c || foo ();
  if (b > 100)            /* inserted branch: taken when b exceeds 100 */
  {
    if (a)                /* reuse of existing variable a guard */
    {
      b = b;              /* no-op, keeps behavior stable */
    }
  }
  if (a)
  {
    goto lbl;
  }
}

int
main ()
{
  b = 8;
  bar ();
  printf ("%d\n", b);
  return 0;
}