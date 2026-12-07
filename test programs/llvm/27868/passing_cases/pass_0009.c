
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
  /* Changed: removed unary '&' operators, comparing values b[4] == d
     instead of addresses &b[4] == &d */
  e = b[4] == d;
  e ? g % e && (f = 0) : g; 
  return 0; 
}