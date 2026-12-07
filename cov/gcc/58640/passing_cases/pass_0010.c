
int a;
int b;
int c;
int d = 1;
int e;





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
          /* CHANGED: inserted a while loop around the inner for loops,
             reusing existing variable e as the loop counter. */
          e = 0;
          while (e < 1)
          {
            for (c = 0; c < 4; c++)
            {
              for (f = 0; f < 3; f++)
                {
                  for (e = 0; e < 1; e++)
                  {
                    a = g;
                  }
                  if (f)
                  {
                    break;
                  }
                }
            }
            e++;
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