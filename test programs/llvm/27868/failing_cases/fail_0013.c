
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
  e ? g % -e && (f = 0) : g;  /* changed: removed unary operator on variable 'e' (was: g % e) */
  return 0;
}