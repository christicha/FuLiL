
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
  e = &b[4] == &d;
  /* Inserted branch statement below (changed code). */
  if (e)
  {
    g = g % (e ? e : 1);
    if (g)
    {
      f = 0;
    }
  }
  return 0; 
}