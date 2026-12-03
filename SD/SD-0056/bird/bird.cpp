/*
cute Chtholly
*/
#include <bits/stdc++.h>
using namespace std;

#define rep(i, l, r) for(ll i = (l); i <= (r); i++)
#define per(i, r, l) for(ll i = (r); i >= (l); i--)
#define fo(i, n) rep(i, 1, n)
#define fi first
#define se scond
#define pb push_back
using ll = long long;
using pll = pair<ll, ll>;

const ll MOD = 1e9 + 7, N = 10, M = 2e5 + 5;
ll tid, T, n, p, a[N], b[N], c[N];
bool vis[M];

ll qpow(ll x, ll y) {
    ll cn = 1;
    while(y) {
        if(y & 1) cn = cn * x % MOD;
        x = x * x % MOD;
        y >>= 1;
    }
    return cn;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);
    cin >> tid >> T;
    fo(_, T) {
        cin >> n >> p;
        fo(i, n) cin >> a[i];
        ll kk = qpow(n + 1, n);
        rep(i, 0, kk - 1) {
            vis[i] = 0;
        }
        queue<ll> q;
        while(q.size()) q.pop();
        ll res = 0;
        fo(i, n) {
            res = res * (n + 1) + a[i];
        }
        vis[res] = 1;
        q.push(res);
        ll ans = 0;
        while(q.size()) {
            ll t = q.front(), tot = n + 1, su = 0;
            q.pop();
            while(t) {
                b[--tot] = t % (n + 1);
                su += b[tot];
                t /= (n + 1);
            }
            ans = (ans + qpow(p, su)) % MOD;
            fo(l, n) {
                rep(r, l, n) {
                    rep(d, l, r) {
                        fo(i, n) {
                            if(l <= i && i <= r) c[i] = d;
                            else c[i] = b[i];
                        }
                        ll sry = 0;
                        fo(i, n) {
                            sry = sry * (n + 1) + c[i];
                        }
                        if(!vis[sry]) {
                            vis[sry] = 1;
                            q.push(sry);
                        }
                    }
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
