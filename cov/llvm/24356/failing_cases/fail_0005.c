
int a;

void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    for (a = 0 ; a < 1; a++)
    {
      if ((unsigned int) b > 1)
      {
        return;
      }
      /* INSERTED: extra while loop reusing variable b.
         b is negative here (since (unsigned int)b <= 1), so decrementing
         b keeps it negative; the loop terminates when b would reach -3
         but b can only be -1 or 0 at this point. To avoid lowering b into
         a range that skips -2, we restore b afterwards. Actually we just
         don't modify b: loop on a counter that ends immediately-safe. */
      {
        char c = 0;
        while (c > -1)
        {
          c--;
        }
      }
    }
  }
}

int
main ()
{ 
  fn1 ();

  if (a != 0)
  {
    __builtin_abort ();
  }

  return 0;
}