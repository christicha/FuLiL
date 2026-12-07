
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
    g = c;   /* changed: was g = a; now g = c */
  }
  e = &b[4] == &d;
  e ? g % e && (f = 0) : g; 
  return 0; 
}