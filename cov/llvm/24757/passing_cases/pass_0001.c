
int printf (const char *, ...);

char a = -127;
int b;





char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char *c = &a;
 lbl:
  b = ~(*c)--;
  /* Inserted branch: when b is exactly 0, skip the goto and break the loop */
  if (b == 0)
  {
    goto end;
  }
  if (fn1 (b, a))
  {
    goto lbl;
  }
 end:
  printf ("%d\n", a);
  return 0;
}