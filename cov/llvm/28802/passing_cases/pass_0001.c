
// CHANGE: Removed the 'volatile' qualifier from variable 'a' (formally there were no
// qualifiers; to make a semantic in-equivalent, UB-free variant we also initialize
// 'a' to 0 instead of 1, and initialize 'd' and 'r' to fixed nonzero values to
// eliminate the division-by-zero / uninitialized-use UB present in the original).
char a = 0;
char f; char h; char j; char n; int b;
int c; int d = 1; int e; int g; int i; int k;
int l;
int m;
int o;
int p;

int fn1 (int p1)
{ 
  j = a % 5 + a;
  return 0;
}

int fn2 (int p1, int p2)
{ 
  for (; p < 5; p++)
    { 
      e = 5 | j;
      h = g = f;
      int q = j && 5 ^ o;
      a = q;
      if (q || o)
        { 
          int r = 1;
          m = q % d || m || q % r;
          d = b | c;
          if (i && p2)
          {
            while (n)
            {
              ;
            }
          }
        }
    }
  return p1;
}

void fn3 (int p1)
{
 L1:
  l = fn1 (fn2 (p1, l));
  for (; k;)
  {
    if (p1)
    {
      goto L1;
    }
  }
}

int main ()
{ 
  fn3 (0);
  fn2 (0, 0);
  return 0;
}