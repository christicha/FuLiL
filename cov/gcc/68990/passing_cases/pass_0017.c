
short a;
int b = 1, f;
char c, e = 1;
long long d;

/* NEW: helper function that reuses existing variables */
static void fn2(int *pb, char *pe, unsigned *ph, int *pm) {
    *ph = (unsigned)(*pe) ^ (unsigned)(*pm);   /* h = e ^ m */
    *pe = (char)((*pb) & 0xFF);                /* e = b & 0xFF */
    *pb = *pm - *pb;                           /* b = m - b */
    *pm = *pm ^ *pb;                           /* m = m ^ b */
}

static short fn1() {
    unsigned g, h = 0;
    int i = 0 || d * (b | e);
    char j = a << i, l = a;
    short k;
    int m = -b;
    if (m < b) {
        k = m = b;
        g = (k || l) / (b / e);
        if (b) // //###@@@### KEEP THIS LINE
            printf("g_95=%lld\n", (long long)a); // //###@@@### KEEP THIS LINE
    }// //###@@@### KEEP THIS LINE
    a = b = m;
    if (j || e) {
        /* CHANGED: insert call to fn2 which reuses variables b,e,h,m */
        fn2(&b, &e, &h, &m);   /* ### INSERTED CALL ### */
        h = g;
        i = m;
        g = j * k / (i - d);
        if (m)
            b = j && b;
        e = b * (h & d) || g;
    }
    b = i;
    char n = e || h | d;
    e = i < d & k / n;
    return f;
}

int main() {
    if (fn1())
        if (c)
lbl_2043:
            goto lbl_2043;
    return 0;
}