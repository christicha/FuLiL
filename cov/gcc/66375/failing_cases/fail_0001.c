
int a;
int b;
int c;
int d[6];

/* CHANGED: added a helper function that reuses the global array d */
void
set_d (void)
{
  int i = 0;
  for (; i < 6; i++)
    {
      d[i] = 11;
    }
}

int
main ()
{
  c = 0;
  for (; a < 14; a++)
    {
      /* CHANGED: replaced the inline inner loop with a function call
         that fills d (the inner loop body was moved into set_d) */
      set_d ();
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}