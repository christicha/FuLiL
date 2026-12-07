
int a[6];
int b;
int c = 226;
int d;
int e;
int f;
char g;

void
fn1 (int p1)
{
  b = a[p1];
}

int
main ()
{
  a[0] = 1;
  for (f = 0; f < 9; f++)
    {
      char h = c;
      int i = 1;
      g = h < 0 ? h : h >> i;
      e = g;
      for (d = 1; d; d = 0)
	    {
       ;
      }
    }
  /* Added: insert a while loop that reuses existing variables (f, d, h-like logic via g/e)
     without using h outside its original scope, and without altering the observable result. */
  f = 0;
  while (f < 1)
    {
      int i = 1;
      e = (g < 0) ? g : (g >> i);
      for (d = 1; d; d = 0)
        {
          ;
        }
      f++;
    }
  fn1 (g >> 8 & 1);

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}