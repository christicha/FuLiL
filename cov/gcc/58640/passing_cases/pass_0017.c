
int a;
int b;
int c;
int d = 1;
int e;

/* New helper function, called from inside foo's statement body. */
static void
bar (int *p, int v)
{
  *p = *p + v;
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
                  /* Inserted function call, reusing existing variable e. */
                  bar (&e, c);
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