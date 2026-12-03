#include <bits/stdc++.h>
#include <time.h>
#define int long long
#define ull unsigned long long
#define il inline
#define rg register
#define gc getchar_unlocked
#define pc putchar_unlocked
using namespace std;
const int N = 5005;
const int INF = 0x7ffffffffffff;
const int MOD = 1000000007;

il int read() {
    short f = 1;
    int x = 0;
    char c = gc();
    while (c < '0' || c > '9') {
        if (c == '-') f *= (-1);
        c = gc();
    }
    while (c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + c - '0';
        c = gc();
    }
    return x * f;
}

void wit(int x) {
    if (x == 0) return ;
    wit(x / 10);
    pc(x % 10 + '0');
    return ;
}

void write(int x, bool edl) {
    if (x <= 0) {
        if (x == 0) pc('0');
        else {
            pc('-');
            wit(x * (-1));
        }
    }
    else wit(x);
    if (edl) pc('\n');
    else pc(' ');
}

int c, t, n, p, a[N], b[N], ans = 0;

il int fp(int a, int b) {
    int ss = 1;
    while (b) {
        if (b & 1) ss = (ss * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return ss;
}

bool check() {
    for (int i = 1; i <= n; i++) {
        int indi = 0, ind0 = 0;
        for (int j = 1; j <= i; j++) {
            if (b[j] == 0 && indi && b[indi] != a[indi]) return false;
            if (b[j] == i) indi = j;
        }
        for (int j = i; j <= n; j++) {
            if (b[j] == 0) ind0 = j;
            if (b[j] == i && ind0 && a[j] != i) return false;
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            int indi = 0, indj = 0;
            for (int k = i; k <= j; k++) {
                if (b[k] == j) indj = k;
                if (b[k] == i && indj) {
                    if (b[k] == a[k] && a[indj] == b[indj]) {
                        for (int ii = 1; ii <= n; ii++) {
                            if ((a[ii] != i && b[ii] == i) || (a[ii] != j && b[ii] == j)) return false;
                        }
                    }
                    else return false;
                }
            }
        }
    }
    return true;
}

void dfs(int step) {
    if (step > n) {
        if (check()) {
            int sum = 0;
            for (int i = 1; i <= n; i++) sum += b[i];
            ans = (ans + fp(p, sum)) % MOD;
        }
        return ;
    }
    if (a[step] == 0) {
        b[step] = 0;
        dfs(step + 1);
    }
    for (int i = 1; i <= n; i++) {
        b[step] = i;
        dfs(step + 1);
    }
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    // clock_t start = clock();
    c = read(); t = read();
    while (t--) {
        ans = 0;
        n = read(); p = read();
        for (int i = 1; i <= n; i++) a[i] = read();
        dfs(1);
        write(ans, 1);
    }
    
    // clock_t end = clock();
    // write((double)(end - start) / 1000.0, 0);
    return 0;
}


/*
0 0 0
0 0 1 no
0 0 2 no
0 0 3
0 1 0 no
0 1 1 no
0 1 2 no
0 1 3 no
0 2 0
0 2 1 no
0 2 2
0 2 3
0 3 0 no
0 3 1 no
0 3 2 no
0 3 3
1 0 0
1 0 1 no
1 0 2 no
1 0 3
1 1 0
1 1 1
1 1 2
1 1 3
1 2 0
1 2 1
1 2 2
1 2 3
1 3 0 no
1 3 1 no
1 3 2 no
1 3 3
2 0 0 no
2 0 1 no
2 0 2 no
2 0 3 no
2 1 0 no
2 1 1 no
2 1 2 no
2 1 3 no
2 2 0 
2 2 1
2 2 2
2 2 3
2 3 0 no
2 3 1 no
2 3 2 no
2 3 3
3 0 0 no
3 0 1 no
3 0 2 no
3 0 3 no
3 1 0 no
3 1 1 no
3 1 2 no
3 1 3 no
3 2 0 no
3 2 1 no
3 2 2
3 2 3
3 3 0 no
3 3 1 no
3 3 2 no
3 3 3

1 1 2 2 2 2 3 3 3 3 3 3 3 4 4 4 4 4 4 4 5 5 5 5 5 5 5 5 6 6 6 6 6 6 6 7 7 7 8

2 4 7 7 8 7 3 1 

0 1 2 2 3 3 3 4 4 4 4 4 5 5 5 5 6 6 6 7 7 7 8 8 9

1 3 6 10 12 12 10 6 3 1

0 0
0 1 no
0 2
1 0
1 1
1 2
2 0 no
2 1 no
2 2
0 1 2 2 3 4
*/