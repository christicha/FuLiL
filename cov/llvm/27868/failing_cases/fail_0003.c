
int a;
int c;
int e;
int f;
short b[5];
long d;   /* changed: 'short d' -> 'long d' (added 'long' modifier) */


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