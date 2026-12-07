
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
int c;
int d;
int o = 1;
int p;
short e;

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
            /* //###@@@### CHANGED: inserted a for loop that reuses variables i and d,
               accumulating into d, changing subsequent f computation semantics. */
            for (i = 0; i < 2; i++)
            {
                d = d + 1;
            }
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