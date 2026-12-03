#include<bits/stdc++.h>
using namespace std;
const int mod = 1000000007;
int c, t;
int n, p;
vector<int> a;
set<pair<int, vector<int>>> now;
int suma = 0;
int qpow(int a, int b) {
    a %= mod;
    int res = 1;
    while(b) {
        if(b & 1) {
            res = (1ll * res * a) % mod;
        }
        a = (1ll * a * a) % mod;
        b >>= 1;
    }
    return res;
}
void dfs() {
    if(now.find({suma, a}) != now.end()) return;
    now.insert({suma, a});
    vector<int> bk;
    bk = a;
    for(int i = 1; i <= n; ++i) {
        for(int l = i; l >= 1; --l) {
            suma += i - a[l];
            a[l] = i;
            for(int r = i; r <= n; ++r) {
                suma += i - a[r];
                a[r] = i;
                dfs();
            }
            for(int r = i; r <= n; ++r) suma += bk[r] - a[r], a[r] = bk[r];
        }
        for(int l = i; l >= 1; --l) suma += bk[l] - a[l], a[l] = bk[l];
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) {
        scanf("%d%d", &n, &p);
        a.resize(n + 1);
        suma = 0;
        for(int i = 1; i <= n; ++i) scanf("%d", &a[i]), suma += a[i];
        now.clear();
        dfs();
        int ans = 0;
        for(pair<int, vector<int>> x : now) {
            ans = (1ll * ans + qpow(p, x.first)) % mod;
        }
        printf("%d\n", ans);
    }
    return 0;
}