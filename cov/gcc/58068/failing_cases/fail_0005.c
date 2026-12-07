
int a;
int c;
unsigned int b;

/* New helper function inserted to create a semantic in-equivalent variant.
   It reuses the existing global variables. */
void helper(void)
{
    a = 0;      /* reset a so the inner loop remains finite / defined */
    c = c + 1;  /* adjust c, affecting the outer condition */
}

void foo ()
{
  for (; b < 2; b++)
  {  
    helper();   /* <-- inserted function call in the statement body */
  	if (++c * -1 > 0)
    {  
      for (;; a++)
	  {
	  	;
	  }
	}
  }
}