
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int i; int j; int *pj = &j; int **ppj = &pj; int x; int *px = &x;
short s;
short *ps = &s;
short k;
unsigned short u;
unsigned short *pu = &u;
unsigned short **ppu = &pu;
char c; char *pc = &c;unsigned char v = 48;

int
bar (int p)
{
    p = k;
    *px = **ppu = i;
    *ppj = &p;
    if (**ppj)
    {
        *pj = p;
    }
    return p;
}

void
foo ()
{
    for (; i <= 3; i++)
    {
    	for (; j; j--)
        {
            ;
        }
    }
    
    u ^= bar (*pj);
    
    for (k = 1; k >= 0; k--)
    {
        int l;
        bar (0);
        l = 1; /* changed: moved init before loop to allow goto into body */
        goto loop_body; /* changed: inserted goto statement */
        for (; l < 5; l++)
        {
            int m;
        loop_body: /* changed: label for goto target */
            for (m = 6; m; m--)
            {
            	v--;
                *ps = *pc;
            }
            if (l >= 5) break;
            l++;
        }
    }
}

int
main ()
{
    foo ();
    printf ("%d\n", v); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}