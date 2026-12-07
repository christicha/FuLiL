
int a;
int c;
int e;
int f;
short b[5];
short d;

/* New function inserted */
int
helper (int x)
{
  return x + 1;
}

int
main ()
{
  int g = 5;
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  /* Changed: inserted function call into the statement body, reusing g and e */
  e ? helper (g) % e && (f = 0) : g;
  return 0;
}