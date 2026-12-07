
short a;
int b = 1, f;
char c, e = 1;
long long d;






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
    /* CHANGE: inserted a branch statement that reuses variables (j, m, k) */
    if (j) {
        /* recover from possible division-by-zero style concerns avoided;
           only reuses existing variables to perturb control flow */
        if (m > k) {
            k = (short)m;
            j = (char)(k | l);
        } else {
            m = k + j;      /* m reused */
            j = (char)(m & e); /* j and e reused */
        }
    } else {
        /* alternate branch also reuses variables */
        j = (char)(m + b);  /* m, b reused */
    }
    if (j || e) {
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