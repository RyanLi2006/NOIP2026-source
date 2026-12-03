#include <bits/stdc++.h>
// Wo Bu Hui 
using namespace std;
typedef long long ll;

ll C, T;
ll n, q;
ll a[500010], x[500010];
struct LTr {
    ll lf[2000010], rt[2000010], v[2000010];
    void update(ll x) {
        v[x] = max(v[x << 1], v[(x << 1) | 1]);
    }
    void build(ll l, ll r, ll x = 1) {
        lf[x] = l, rt[x] = r;
        if (l == r) {
            v[x] = a[l];
            return;
        }
        ll mid = (l + r) >> 1;
        build(l, mid, x << 1), build(mid + 1, r, (x << 1) | 1);
        update(x);
    }
    ll query(ll l, ll r, ll x = 1) {
        if (l > rt[x] || r < lf[x]) return -1e18;
        if (l <= lf[x] && r >= rt[x]) return v[x];
        return max(query(l, r, x << 1), query(l, r, (x << 1) | 1));
    }
};
LTr tr;

void solve() {
    scanf("%Ld%Ld", &n, &q);
    for (int i = 1; i <= n; i++) {
        scanf("%Ld", &a[i]);
    }
    for (int i = 1; i <= n; i++) {
        scanf("%Ld", &x[i]);
    }
    x[0] = -1e18, x[n + 1] = 1e18;
    if (C <= 9) {
        while (q--) {
            ll b, r, y;
            scanf("%Ld%Ld%Ld", &b, &y, &r);
            ll lf = lower_bound(x + 1, x + 1 + n, y) - x;
            ll rt = lf - 1, f = 1;
            ll tim = 0;
            while (tim <= 2 && r) {
                    //cout << lf << " " << rt  << " " << f<< "\n";
                if (f == 1) {
                    if (rt >= n) break;
                    rt++;
                    if (abs(x[rt] - y) > r) break;
                    r -= abs(x[rt] - y);
                    y = x[rt];
                    if (b >= a[rt]) b += a[rt], tim = 0;
                    else f = -f, tim++, rt--;
                }
                else {
                    if (lf <= 1) break;
                    lf--;
                    if (abs(x[lf] - y) > r) break;
                    r -= abs(x[lf] - y);
                    y = x[lf];
                    if (b >= a[lf]) b += a[lf], tim = 0;
                    else f = -f, tim++, lf++;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    else if (C <= 12 && C >= 10) {
        vector<ll> s(n + 2);
        for (int i = 1; i <= n; i++) {
            s[i] = s[i - 1] + a[i];
        }
        while (q--) {
            ll b, r, y;
            scanf("%Ld%Ld%Ld", &b, &y, &r);
            ll lf = lower_bound(x + 1, x + 1 + n, y) - x;
            ll rt = lf - 1, f = 1;
            ll tim = 0;
            while (tim <= 2 && r) {
                //cout << lf << " " << rt  << " " << f<< "\n";
                if (f == 1) {
                    if (rt >= n) break;
                    rt++;
                    if (b >= 30) {
                        ll id = upper_bound(x + rt, x + 1 + n, y + r) - x - 1;
                        if (id >= rt) b += s[id] - s[rt - 1];
                        break;
                    }
                    if (abs(x[rt] - y) > r) break;
                    r -= abs(x[rt] - y);
                    y = x[rt];
                    if (b >= a[rt]) b += a[rt], tim = 0;
                    else f = -f, tim++, rt--;
                }
                else {
                    if (lf <= 1) break;
                    lf--;
                    if (b >= 30) {
                        ll id = lower_bound(x + 1, x + lf + 1, y - r) - x;
                        if (id <= lf) b += s[lf] - s[id - 1];
                        break;
                    }
                    if (abs(x[lf] - y) > r) break;
                    r -= abs(x[lf] - y);
                    y = x[lf];
                    if (b >= a[lf]) b += a[lf], tim = 0;
                    else f = -f, tim++, lf++;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    else if (C >= 15 && C <= 17) {
        vector<ll> s(n + 2);
        for (int i = 1; i <= n; i++) {
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 2; i <= n; i++) {
            a[i] -= s[i - 1];
        }
        tr.build(1, n);
        while (q--) {
            ll b, r, y;
            scanf("%Ld%Ld%Ld", &b, &y, &r);
            ll id = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
            if (!id) {
                cout << b << " ";
                continue;
            }
            ll lf = 1, rt = id, ans = 0;
            while (lf <= rt) {
                ll m = lf + (rt - lf) / 2;
                if (tr.query(1, m) <= b) {
                    ans = m, lf = m + 1;
                }
                else rt = m - 1;
            }
            b += s[ans];
            cout << b << " ";
        }
        cout << "\n";
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%Ld%Ld", &C, &T);
    while (T--) {
        solve();
    }
    return 0;
}
