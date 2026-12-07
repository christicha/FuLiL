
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
    /* changed: inserted an if-branch reusing variables a and d */
    if (c > b)
      a = 0;
    else
      a = d;
    a = a ? d : d < a;
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}