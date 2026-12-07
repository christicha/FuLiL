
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
        l = 1; // //###@@@### changed: moved initializer out, use goto for loop
    loop_l:
        if (l < 5)
        {
            int m;
            m = 6; // //###@@@### changed: moved initializer out, use goto for loop
        loop_m:
            if (m)
            {
            	v--;
                *ps = *pc;
                m--;
                goto loop_m; // //###@@@### changed: goto replaces inner for
            }
            l++;
            goto loop_l; // //###@@@### changed: goto replaces outer for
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