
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

  /* CHANGED: removed the postfix unary 'f++' from the outer for-loop
     (original was: for (f = 1; f < 3; f++)).
     The loop body always reaches "return 0;" (because d==1 and the
     if(d) branch completes, the else-if is skipped, then return 0;),
     so the outer increment is never needed for termination; the
     program still terminates cleanly with no undefined behavior. */
  for (f = 1; f < 3; )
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