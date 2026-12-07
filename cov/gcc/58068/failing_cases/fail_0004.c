
int a;
long c;              /* changed: int c -> long c (modifier applied) */
unsigned int b;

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

int main(void)       /* added: entry point so Program is valid/compilable */
{
  foo();
  return 0;
}