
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
          for (c = 0; c < 4; c++)
          {
            for (f = 0; f < 3; f++)
              {
                // CHANGED: removed postfix ++ from e-loop and changed condition
                // from e < 1 to e < 0, so the loop body never executes.
                // This removes a unary operator ('++') on variable 'e'.
                for (e = 0; e < 0; e)
                {
                  a = g;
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