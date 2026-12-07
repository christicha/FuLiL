
int a;
int c;
unsigned int e;   /* Changed: 'e' declared unsigned instead of int */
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
  e ? g % e && (f = 0) : g;
  return 0;
}