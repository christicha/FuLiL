
int a;
int b;
int c;
int d = 1;
int e;

/* Added a helper function used via an inserted call. */
static int
helper (int x)
{
  return x + 1;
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
                  /* Inserted a function call in the statement body,
                     reusing the existing variable g. */
                  a = helper (g);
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