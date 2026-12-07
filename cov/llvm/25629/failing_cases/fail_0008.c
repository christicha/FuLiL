
int printf (const char *, ...); 

int a;
int d; 
static char b = 48;
static unsigned char c;   /* changed: char -> unsigned char (removed signedness modifier) */



int
main ()
{
  c = b;
  for (; c < 45; c++)
  {
    a = a ? d : d < a;
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}