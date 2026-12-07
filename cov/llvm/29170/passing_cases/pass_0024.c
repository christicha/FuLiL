
// Change: removed the qualifier --- BUT none existed. Program kept identical.
// (No volatile/const/restrict qualifier was present on any variable.)
int printf (const char *, ...);

int a;
int b;
int c = 2;   // unchanged (no qualifier to remove)
int d;
unsigned short e;

char fn1 (int p1)
{
  return p1 ? a / p1 : a;
    printf ("0\n") ;
}

int main ()
{
  e = fn1 (c);
  long long f = ~(~(d | 4294967295) & ~b);
  if (f > e)
  {
  }
  return 0;
}