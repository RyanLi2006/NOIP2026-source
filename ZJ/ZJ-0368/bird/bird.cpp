#include <bits/stdc++.h>
using namespace std;

#define debug(x) cerr << "[" << #x << "] " << x << ' '

using ll = long long;
using ull = unsigned long long;

const ll mod = 1e9 + 7;


void debugv(vector<ll> v) {
    cerr << "{";
    for(int i = 1; i < v.size(); i ++) {
        cerr << v[i];
        if (i == v.size()-1) cerr << "}\n";
        else cerr << ", ";
    }
}

ll qpow(ll a, ll x, ll p) {    // pow(a, x) % p
    ll res = 1;
    while (x) {
        if (x&1) res = (res * a) % p;
        a = a*a % p;
        x >>= 1;
    } return res;
}

struct MyHash {
    ull t = chrono::steady_clock::now().time_since_epoch().count();
    ull operator()(ull x) {
        x ^= t;
        x >>= 5; x ^= 0x9e3779b97f4a8aac;
        x <<= 7; x ^= 0x9e3779b97f4a8aac;
        x >>= 3; x ^= 0x9e3779b97f4a8aac;
        return x;
    }
    ull operator()(vector<ll> v) {
        ull res = 0;
        for (int i = 0; i < v.size(); i ++) {
            res ^= v[i] * i;
        } return res;
    }
} mh;

int c, t;

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);

    auto start_t = chrono::steady_clock::now();

    cin >> c >> t;

    while (t --) {
        ll n, p; cin >> n >> p;
        vector<ll> a(n+1), sum(n+1);
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
            sum[i] = sum[i-1] + a[i];
        }
        unordered_map<ull, bool> umap;    // Why cannot use MyHash?!

        ll ans = qpow(p, sum.back(), mod);
        umap[mh(a)] = true;
        ll cnt = 0;

        auto dfs = [&](vector<ll> v, auto&& self) -> void {
            vector<ll> oriv(v);
            
            for (int l = 1; l <= n; l ++)
                for (int r = l; r <= n; r ++)
                    for (int x = l; x <= r; x ++) {
                        for (int i = l; i <= r; i ++) v[i] = x;
                        // debug(l); debug(r); debug(x); debug(mh(v)); debugv(v);
                        if (umap[mh(v)] == false) {
                            cnt ++;
                            // debugv(v);
                            ans += qpow(
                                p,
                                sum[l-1] + (r-l+1)*x + sum.back() - sum[r],
                                mod
                            );
                            umap[mh(v)] = true;
                            self(v, self);
                            v = oriv;
                        }
                    }
                        
        };
        dfs(a, dfs);
        // debug(cnt);
        cout << ans << '\n';
    }

    auto end_t = chrono::steady_clock::now();
    cerr << "Duration: " << (chrono::duration<double>(end_t-start_t).count()) << '\n';

    return 0;
}