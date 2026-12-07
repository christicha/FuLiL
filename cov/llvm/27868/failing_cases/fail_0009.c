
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
  /* changed: replaced the conditional expression with an equivalent
     if/else using a goto statement, reusing the existing variables */
  if (e)
  {
    if (g % e)
      f = 0;
  }
  else
  {
    goto skip_else;
  }
  goto done;
skip_else:
  g = g;
done:
  ;
  return 0; 
}