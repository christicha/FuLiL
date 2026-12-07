
int printf (const char *, ...);

int a, b = 7;
char c;

int main ()
{
 /* Changed: replaced the goto/label iteration inside the block with a bounded for loop */
 for (int i = 0; ; i++)
 {
   int *d = &b;
   *d &= 1;
   c--;
   if (a)
     break;
   else if (!c || i >= 1)
     break;
   /* loop repeats in place of goto lbl */
 }
 printf ("%d\n", b);
 return 0;
}