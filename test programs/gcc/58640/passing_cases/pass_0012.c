
int a;
int b;
int c;
int d = 1;
int e;

/* New helper function inserted to change semantics.
   It is called from the statement body of the original program. */
int
helper (int h)
{
  /* Reuse variable e and modify control-flow state variables. */
  e = e + h;
  b = b + h;
  return e;
}

static signed char
foo ()
{
  int f;
  int g = a;

  for (f = 1; f < 3; f++)
  {
    for (; b < 1; b++)
      {
        if (d)
        {
          for (c = 0; c < 4; c++)
          {
            for (f = 0; f < 3; f++)
              {
                for (e = 0; e < 1; e++)
                {
                  a = g;
                  /* Inserted function call in the statement body.
                     This reuses variables through helper() and changes behavior. */
                  helper (c);
                }
                if (f)
                {
                  break;
                }
              }
          }
        }
        else if (f)
        {
          continue;
        }
        return 0;
      }
  }
  return 0;
}

int
main ()
{
  foo ();
  return 0;
}