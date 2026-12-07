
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
  e ? g % e && (f = 0) : -g;  /* changed unary operator: applied unary minus to g in the false branch of the conditional */
  return 0;
}