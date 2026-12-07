
int printf (const char *, ...);

/* CHANGED: removed the implicit 'signed' modifier from 'char' (was signed char) */
unsigned char a = -127;
int b;

char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  /* CHANGED: pointer type updated to match 'a' (was 'char *') so pointer types are compatible */
  unsigned char *c = &a;
 lbl:
  b = ~(*c)--;            /* unsigned char wraps modulo 256: well-defined, no UB */
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}