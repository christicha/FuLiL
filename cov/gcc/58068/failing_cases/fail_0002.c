
int a;
int c;
unsigned int b;

void foo ()
{
  for (; b < 2; b++)
  {  
  	if (++c * -1 > 0)   /* unchanged: remains ++c */
    {  
      for (;; a--)       /* CHANGED: a++ replaced with a-- (unary operator on variable changed from post-increment to post-decrement) */
	  {
	  	;
	  }
	}
  }
}