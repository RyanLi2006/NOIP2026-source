#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define fi first
#define se second
#define sizf(x) ((int)(x).size())
#define printe(...) fprintf(stderr, __VA_ARGS__)
inline ll read(void) {
    ll x=0,f=1; int ch;
    while (!isdigit(ch=getchar())) if (ch=='-') f=-1;
    for (;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
    return x*f;
}

namespace A {
    int f[N];
    void solve(void) {}
};

int main(void)
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int cid = read(); int test = read();
    while (test--) {
        int n = read();
        int q = read();
        for (int i = 1; i <= n; i++) {
            a[i] = read(); b[i] = read();
        }
        bool isA = 1;
        for (int i = 1; i < n; i++) {
            int u = read(); int v = read();
            t[u].emplace_back(v);
            t[v].emplace_back(u);
            isA &= (u == i && v == i + 1);
        }
        if (isA) {
            A::solve();
            continue;
        }
        while (q--) {
            int w = read(); int r = read();
            
        }
    }

    return 0;
}
