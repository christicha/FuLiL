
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
    /* Inserted a branch statement that reuses existing variables */
    if (c < 50)
      a = a ? d : d < a;
    else
      a = d;
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}