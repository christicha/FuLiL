
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  int the_loop_limit = 3;   /* added: definition so linkage is resolved */
  for (; e < the_loop_limit; e++)   /* changed: reuse a defined variable as loop bound */
    for (d = 0; d < 2; d++)
      if (a < 0)
	goto skip_inner;   /* added: goto inside statement body */
      else
	{
	skip_inner:
	  ;
	}
    for (d = 0; d < 2; d++)
      if (f[c])
	break;
  return 0;
}