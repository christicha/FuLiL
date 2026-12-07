
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;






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
    // //###@@@### CHANGED: inserted a branch statement (reusing d and e) before assigning *b
    if (d == 4) {
        e = e + d - d;  /* e stays 1, d stays 4 — no undefined behavior */
    } else {
        e = e + 0;
    }
    *b = e;
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}