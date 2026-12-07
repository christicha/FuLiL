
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
    p = s; // //###@@@### CHANGED: k -> s (replaced variable k with existing variable s)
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
    
    for (s = 1; s >= 0; s--) // //###@@@### CHANGED: k -> s (replaced variable k with existing variable s)
    {
        int l;
        bar (0);
        for (l = 1; l < 5; l++)
        {
            int m;
            for (m = 6; m; m--)
            {
            	v--;
                *ps = *pc;
            }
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