
int *a[2];
int b;
int c;
int d;
int e;
int f = 0;   /* added: variable to replace constant 0 in loop bound */

void foo ()
{
  for (b = 1; b >= f; b--)   /* changed: constant 0 replaced with variable f */
  {  
    if (e)
    {
      a[b] = 0;
      c = d = 0;
    }
  }
}

int main()
{
  e = 1;
  f = 0;
  foo();
  return 0;
}