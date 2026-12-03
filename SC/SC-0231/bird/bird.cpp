#include <bits/stdc++.h>
#define Mod 1000000007
using namespace std;

void add(int& x, int y) {
    x = (x + y >= Mod) ? x - Mod + y : x + y;
}

int binPow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) {
            res = 1ll * res * x % Mod;
        }
        y >>= 1, x = 1ll * x * x % Mod;
    }
    return res;
}

int n, p, a[5001];

namespace BF {
int b[7], ans;
unordered_map<int, int> v;
    
int getNum() {
    int res = 0;
    for (int i = 1; i <= n; ++i) {
        res = res * 10 + b[i];
    }    
    return res;
}
    
int getVal() {
    int s = 0;
    for (int i = 1; i <= n; ++i) {
        s += b[i];
    }
    return binPow(p, s);
}
    
void dfs() {
    int num = getNum();
    if (v.count(num)) {
        return;
    }
    v[num] = 1, add(ans, getVal());
    vector<int> t(n + 1);
    for (int i = 1; i <= n; ++i) {
        t[i] = b[i];
    }
    for (int x = 1; x <= n; ++x) {
        for (int l = x; l; --l) {
            b[l] = x;
            for (int r = x; r <= n; ++r) {
                b[r] = x, dfs();
            }
            for (int r = x; r <= n; ++r) {
                b[r] = t[r];
            }
        }
        for (int i = 1; i <= n; ++i) {
            b[i] = t[i];
        }
    }
}
    
void deal() {
    v.clear();
    for (int i = 1; i <= n; ++i) {
        b[i] = a[i];
    }
    ans = 0, dfs();
    printf("%d\n", ans);
}
}

namespace SubB {
int f[5001][5001];
void deal() {
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= n; ++j) {
            f[i][j] = 0;
        }
    }
    f[1][0] = 1;
    for (int i = 1; i <= n; ++i) {
        f[1][i] = binPow(p, i), add(f[1][i], f[1][i - 1]);
    }
    for (int i = 2; i <= n; ++i) {
        for (int j = 0, t; j <= n; ++j) {
            t = binPow(p, j);
            if (!j) {
                f[i][j] = 1ll * t * f[i - 1][i - 1] % Mod;
            } else if (j < i) {
                f[i][j] = 1ll * t * (f[i - 1][j] - f[i - 1][0] + Mod) % Mod;
                add(f[i][j], f[i][j - 1]);
            } else {
                f[i][j] = 1ll * t * f[i - 1][j] % Mod;
                add(f[i][j], f[i][j - 1]);
            }
        }
    }
    printf("%d\n", f[n][n]);
}
}

void solve() {
    int c, t;
    scanf("%d %d", &c, &t);
    while (t--) {
        scanf("%d %d", &n, &p);
        for (int i = 1; i <= n; ++i) {
            scanf("%d", a + i);
        }
        if (c <= 2) {
            BF::deal();
        }
//        if (c == 12) {
//            SubB::deal();
//        }
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    solve();
    return 0;
}