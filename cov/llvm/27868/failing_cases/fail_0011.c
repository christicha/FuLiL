
int a;
int c;
int e;
int f;
short b[5];
short d;


int
main ()
{
  unsigned int g = 5;   /* changed: inserted 'unsigned' modifier to variable g */
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  e ? g % e && (f = 0) : g;
  return 0;
}