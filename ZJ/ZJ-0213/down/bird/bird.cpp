#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1000000007;
int qpow(int x, int k){
    int ans = 1;
    while (k){
        if (k & 1)
            ans = ans * x % mod;
        x = x * x % mod;
        k >>= 1;
    }
    return ans;
}
int c, T, n, p, fac[5005], ifac[5005], S[50], a[5005];
bool vis[200005];
void ini(int n){
    fac[0] = 1;
    for (int i = 1; i <= n; i++)
        fac[i] = fac[i - 1] * i % mod;
    ifac[n] = qpow(fac[n], mod - 2);
    for (int i = n - 1; ~i; i--)
        ifac[i] = ifac[i + 1] * (i + 1) % mod;
}
int C(int n, int m){
    return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
void dfs(){
    int hsh = 0;
    for (int i = 1; i <= n; i++)
        hsh = hsh * (n + 1) + a[i];
    if (vis[hsh])
        return;
    vis[hsh] = 1;
    int cnt = 0;
    for (int i = 1; i <= n; i++)
        cnt += a[i];
    S[cnt]++;
    for (int l = 1; l <= n; l++)
        for (int r = l; r <= n; r++){
            int tmp[15];
            for (int p = l; p <= r; p++)
                tmp[p] = a[p];
            for (int k = l; k <= r; k++){
                for (int p = l; p <= r; p++)
                    a[p] = k;
                dfs();
            }
            for (int p = l; p <= r; p++)
                a[p] = tmp[p];
        }
}
signed main(){
    freopen("bird2.in", "r", stdin);
    freopen("bird2.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    ini(5000);
    if (c <= 2){
        while (T--){
            cin >> n >> p;
            for (int i = 1; i <= n; i++)
                cin >> a[i];
            memset(vis, 0, sizeof vis);
            dfs();
            int res = 0;
            for (int i = 0; i <= n * n; i++)
                res = (res + qpow(p, i) * S[i]) % mod, S[i] = 0;
            cout << res << "\n";
        }
    }
    return 0;
}