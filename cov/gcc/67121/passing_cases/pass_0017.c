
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

/* new helper: forces evaluation of the global a[] via a side effect,
   reusing the existing global e as a temporary so no new variables are added */
void
fn2 (int p1)
{
  e = p1;              /* reuse e, keep it live */
  b = a[p1 & 5];       /* index a[] safely (0..5) */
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
      fn2 (f);         /* ### added: function call inserted in loop body,
                          reusing f as argument and e as temp */
      for (d = 1; d; d = 0)
	    {
       ;
      }
    }
  fn1 (g >> 8 & 1);

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}