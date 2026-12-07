
int a;
int c;
unsigned int b;

/* No qualifier (volatile/const/restrict) exists on any variable in the original program, */
/* so no qualifier could be removed. The only change made is adding a main() function   */
/* to make the program compilable (the original lacked one, causing link/compile errors). */

void foo ()
{
  for (; b < 2; b++)
  {  
  	if (++c * -1 > 0)
    {  
      for (;; a++)
	  {
	  	;
	  }
	}
  }
}

int main(void)
{
  return 0;
}