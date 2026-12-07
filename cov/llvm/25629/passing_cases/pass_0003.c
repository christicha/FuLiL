
int printf (const char *, ...); 

int a;
int d; 
static char b = 48;
static char c;



int
main ()
{
  c = b;
  for (; c < a; c++)   /* changed: constant 45 replaced with variable a */
  {
    a = a ? d : d < a;
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}