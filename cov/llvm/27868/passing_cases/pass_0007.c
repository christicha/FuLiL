
int a;
int c;
int e;
int f;
short b[5];
short d;


int
main ()
{
  int g = 5;
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  /* change: inserted a for loop around the conditional expression statement,
     reusing the existing variable e as the loop counter */
  for (e = 0; e < 1; e++)
  {
    e ? g % e && (f = 0) : g;
  }
  return 0; 
}