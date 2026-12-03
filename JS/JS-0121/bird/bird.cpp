#include <bits/stdc++.h>
using namespace std;
const int N = 5005, M = 2e7, mod = 1e9 + 7;
typedef long long LL;
int n, p;
int a[N];
bool vis[M];
LL ans;
LL hsh() {
    LL res = 0;
    for(LL i = 1, q = 1; i <= n; i++, q *= 10)
        res += q * a[i];
    return res;
}
LL pow(int a, int b) {
    LL res = 1;
    while(b) {
        if(b & 1) res = 1ll * res * a % mod;
        a = 1ll * a * a % mod;
        b >>= 1;
    }
    return res;
}
void dfs() {
    vis[hsh()] = true;
    int s = 0;
    for(int i = 1; i <= n; i++)
        s += a[i];
    ans = (ans + pow(p, s)) % mod;
    vector<int> tmp;
    for(int i = 1; i <= n; i++)
        tmp.push_back(a[i]);
    for(int l = 1; l <= n; l++)
        for(int r = l; r <= n; r++)
            for(int k = l; k <= r; k++) {
                for(int i = l; i <= r; i++)
                    a[i] = k;
                if(!vis[hsh()]) dfs();
                for(int i = l - 1; i < r; i++)
                    a[i + 1] = tmp[i];
            }
    return;
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) {
        ans = 0;
        memset(vis, 0, sizeof vis);
        scanf("%d%d", &n, &p);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        dfs();
        printf("%lld\n", ans);
    }
    return 0;
}
