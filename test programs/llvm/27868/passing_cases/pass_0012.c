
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
  /* CHANGED: removed unary '&' before b[4]'s array — replaced &b[4] with b (array decay to short*).
     Note: this compares b (short*) with &d (short*), which is valid C. */
  e = b == &d;
  e ? g % e && (f = 0) : g; 
  return 0; 
}