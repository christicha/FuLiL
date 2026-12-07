
int a;
int c;
int e;
int f;
int b[5]; /* changed: removed 'short' modifier from variable b */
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