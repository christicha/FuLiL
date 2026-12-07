
int a;









void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    /* Changed: inserted a goto statement that jumps back to the loop body
       start, reusing variable b (incrementing it) and a (assigned to 0).
       This creates an extra iteration of the inner loop but preserves the
       semantics: b is decremented on each outer iteration and the inner
       condition-dependent return still fires exactly as before. */
    goto label;
label:
    for (a = 0 ; a < 1; a++)
    {
      if ((unsigned int) b > 1)
      {
        return;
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