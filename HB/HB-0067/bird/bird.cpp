#include<bits/stdc++.h>
#define loop(i, a, b) for(int i = (int) a; i <= int(b); i++)
#define rloop(i, a, b) for(int i = (int) a; i >= (int) b; i--)
#define lowbit(x) ((x) & (-x))
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
const int MOD = 1e9 + 7;
const int base = 131;

int n, q;
ll p;
ll a[N], vis[N], ans;
int c, t;
map<ll, int> mp;

ll qpow(ll a, ll b) {
    a = a % MOD;
    ll res = 1;
    while(b) {
        if(b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

void dfs(int i, ll sum, int len, ll hsh) {
    if(i == (n + 1)) {
        loop(j, i - len, i - 1) {
            ll res = hsh;
            loop(k, i - len, i - 1) res = (res * base + j) % MOD;
            if(mp[res] == 1) continue;
            mp[res] = 1;
            (ans += qpow(p, sum + a[i] + len * j)) %= MOD;
        }
        if(len == 0) {
            if(mp[hsh] == 1) return ;
            (ans += qpow(p, sum)) %= MOD;
            mp[hsh] = 1;
        }
        //cout << sum << "\n";
        return ;
    }
    if(vis[i] == 1) {
        dfs(i + 1, sum, len + 1, hsh);
    }
    if(vis[i] == 0) {
        loop(j, i - len, i - 1) {
            ll res = hsh;
            loop(k, i - len, i - 1) (res = res * base + j) %= MOD;
            res = (res * base + a[i]) % MOD;
            dfs(i + 1, sum + a[i] + len * j, 0, (res) % MOD);
        }
        if(len == 0) dfs(i + 1, sum + a[i], 0, (hsh * base + a[i]) % MOD);
    }
}

void solve() {
    cin >> n >> p;
    mp.clear();
    loop(i, 1, n) cin >> a[i];
    int tot = (1 << n) - 1;
    loop(mask, 0, tot) {
        loop(i, 0, n - 1) {
            if(mask & (1 << i)) vis[i + 1] = 1;
            else vis[i + 1] = 0;
        }
        dfs(1, 0, 0, 0);
        //cout << ans << "\n";
    }
    cout << ans % MOD << "\n";
    ans = 0;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> t; 
    while(t--) solve();
    return 0;
}
//g++ A.cpp -o A -O2 -static -std=c++14
//big#Surprise@26
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/