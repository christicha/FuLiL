
int printf (const char *, ...);

int a = 1;
int b;
int d;
unsigned char c;





int
foo ()
{
  b |= 1;
  return a;
}

void
bar ()
{
  /* inserted a while loop that drives the original goto/label logic */
  while (1)
  {
    d = foo () && --c;
    if (!c)
    {
      break;
    }
    d = d ? 1 : 0;
  }
}

int
main ()
{
  bar ();
  printf ("%d\n", b);
  return 0;
}