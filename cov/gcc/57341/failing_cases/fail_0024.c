
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;

/* added helper: stores its argument through the global pointer b */
void set_a(int v)
{
    *b = v;
}

int main ()
{
    int e;
    {
        int f[4];
        for (d = 0; d < 4; d++)
            f[d] = 1;
        e = f[1];
    }
    int *g[28] = { };
    set_a(e); /* CHANGED: replaced "*b = e;" with a function call reusing b/e */
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}