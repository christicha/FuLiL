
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
      goto skip;   /* changed: added goto to jump past remaining loop body */
    }
    continue;      /* changed: plain continue reached only when e is 0 */
    skip:;         /* changed: labeled empty statement as goto target */
  }
}