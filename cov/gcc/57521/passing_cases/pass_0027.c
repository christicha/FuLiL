
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
int c;
int d;
int o = 1;
int p;
short e;

/* //###@@@### ADDED: helper function that reuses globals and is called from fn1 */
int
fn2 (int *q)
{
    /* reuse existing variables; only meaningful, well-defined operations */
    int r = *q;
    if (r > 0)
        c = c + 1;
    else
        d = d + 1;
    return c + d;
}

int
fn1 (int * p1)
{
    int f;
    int g;
    int h;
    int j = 0;
    int k = 0;
    int l = 0;
    unsigned int i;
    int *m[1] = { &l };
    for (; b >= 0; b--)
    {
        /* //###@@@### ADDED: inserted function call in the statement body */
        (void) fn2 (&k);
        if (*p1)
        {
            if (j >= 0)
            {
                int n = 1;
                e = 1;
                h = a ? a : 1 % n;
                g = h > 0 ? 0 : h + 1;
                k = c + g;
            }
            else
            {
                continue;
            }
        }
        else
        {
            
            f = d > 0 ? 0 : d + 1;
            i = f;
            j = 1 + i;
        }
        l++;
    }
    return k;
}

int
main ()
{
    for (;; p++)
    {
        fn1 (&o);
        break;
    }
    printf ("%d\n", e); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}