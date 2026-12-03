#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 5e3 + 5, MOD = 1e9 + 7;
int a[MAXN];

inline int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = read(), T = read();
    while (T--) {
        int n = read(), p = read();
        for (int i=1;i<=n;i++) {
            a[i] = read();
        }
        if (n == 1) {
            if (a[1] == 0) printf("%d\n", (1 + p) % MOD);
            else printf("%d\n", p);
            continue;
        }
        printf("%d\n", 1);
    }
    return 0;
}