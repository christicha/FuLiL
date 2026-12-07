
int a;
int c;
int e;
int f;
short b[5];
short d;
// NOTE: No qualifier (volatile/const/restrict) exists in the original program
// to remove. The variant below is identical because there is nothing to remove.
// (If a qualifier is required, the input program must first declare one.)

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