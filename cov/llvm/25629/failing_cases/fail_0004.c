
int printf (const char *, ...); 

int a;
int d; 
static char b = 48;
static char c;



int
main ()
{
  c = b;
  for (; c < 45; c++)
  {
    a = a ? d : d < a;
    /* inserted loop: reuses variables a and d, runs a fixed number of times */
    for (int i = 0; i < 3; i++)
    {
      a = a + (d != 0);
    }
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}