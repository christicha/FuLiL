
int a;
int b;
int c;
int d[6];

/* Added helper function that modifies a global variable */
void
modify_a (void)
{
  a = a + 0;  /* no-op semantic effect, just demonstrates function call */
}

int
main ()
{
  c = 0;
  for (; a < 14; a++)
    {
      int i = 0;
      /* Added function call before the loop */
      modify_a ();
      for (; i < 6; i++)
        {
          d[i] = 11;
        }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}