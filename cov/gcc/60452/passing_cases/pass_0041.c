
int a;
int c;
int d;
short b;

void
fn1 (int p)
{
}

int
fn2 ()
{
  return 0;
}

int
main ()
{
  int e[2] = { 0, 0 };
  for (; b < 1; b++)
    {
      for (; c;)
      {
        if (e[0])
        {
          goto loop_exit;   /* CHANGED: replaced break with goto */
        }
      }
      fn1 (e[b]);
      for (; c; c++)
      {
        e[0] = 0;
        if (e[0] == 0 && c > 0)
        {
          goto skip_assign;  /* CHANGED: inserted goto to skip d/fn2 assign */
        }
      }
      skip_assign:            /* CHANGED: label added */
      d = fn2 ();
      if (b == (d | 2837))
      {
        a = e[b];
      }
      loop_exit:              /* CHANGED: label added for outer goto */
      ;
    }
  return 0;
}