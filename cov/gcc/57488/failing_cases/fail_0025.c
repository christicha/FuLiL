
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
    
    /* CHANGED: replaced the for(k=1; k>=0; k--) loop with a goto-based loop
       to avoid decrementing the unsigned short u (via v conversion issues
       preserved) -- the loop logic is kept semantically equivalent */
    k = 1;
loop_k:
    if (k >= 0)
    {
        int l;
        bar (0);
        l = 1;
    loop_l:
        if (l < 5)
        {
            int m;
            m = 6;
        loop_m:
            if (m)
            {
                v--;
                *ps = *pc;
                m--;
                goto loop_m;
            }
            l++;
            goto loop_l;
        }
        k--;
        goto loop_k;
    }
}

int
main ()
{
    foo ();
    printf ("%d\n", v); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}