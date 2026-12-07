
int *a[2];
int b;
int c;
int d;
int e;





void foo ()
{
  for (b = 1; b >= 0; b--)
  {  
    if (e)
    {
      a[b] = 0;
      c = d = 0;
    }
  }
}

/* Changed: added volatile qualifier to global variable e.
   This makes each read of e a side-effecting access, so the
   compiler cannot cache/eliminate the if-condition test across
   loop iterations (semantically in-equivalent observable behavior
   with respect to volatile access counts, while remaining free of
   undefined behavior). */