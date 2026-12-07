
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
  /* changed: added a for loop that performs the same decrement logic
     a bounded number of iterations, replacing the goto label loop */
  for (b = 0; b < 100; b++)
    {
      int t = ~(*c)--;
      if (!fn1 (t, a))
        break;
    }
  printf ("%d\n", a);
  return 0;
}