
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
    /* CHANGED: inserted a while loop that reuses a and d, modifying them
       so the outer loop's condition/body behavior changes */
    while (a < 2)
    {
      a++;
      d = d + 1;
    }
    a = a ? d : d < a;
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}