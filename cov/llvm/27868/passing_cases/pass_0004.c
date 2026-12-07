
int a;
int c;
int e;
int f;
short b[5];
short d;

/* New helper function inserted per instructions */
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
  /* Changed: inserted function call helper(g) into the statement body,
     reusing variable g. Original: e ? g % e && (f = 0) : g; */
  e ? helper (g) % e && (f = 0) : g;
  return 0;
}