#include <bits/stdc++.h>
#define rep(i, j, k) for (int i = (j); i <= (k); i++)
#define rrep(i, j, k) for (int i = (j); i >= (k); i--)
#define orep(i, j, k) for (int i = (j); i < (k); i++)
#define fi first
#define se second
using namespace std;
using pii = pair<int, int>;
using ll = long long;
template <class T>
using vec = vector<T>;
using veci = vec<int>;

void solve() {
    int n, Q;
    cin >> n >> Q;
    vec<ll> a(n+2), s(n+2), X(n+1);
    X[0] = -2e18;
    rep(i, 1, n) {
        cin >> a[i];
        s[i] = s[i-1] + a[i];
    }
    rep(i, 1, n) {
        cin >> X[i];
    }
    vec<veci> Vl(n+2), Vr(n+2);
    rrep(i, n, 1) {
        Vr[i].push_back(i);
        for (int j : Vr[i+1]) {
            if (s[j-1] - s[i-1] < a[j]) {
                Vr[i].push_back(j);
            }
        }
    }
    rep(i, 1, n) {
        Vl[i].push_back(i);
        for (int j : Vl[i-1]) {
            if (s[i] - s[j] < a[j]) {
                Vl[i].push_back(j);
            }
        }
    }
    rep(i, 1, Q) {
        ll x, P, w;
        cin >> x >> P >> w;
        if (P > X[n]) {
            cout << x << ' '; continue;
        }
        int r = upper_bound(X.begin(), X.end(), P) - X.begin();
        int l = r - 1, op = 1, c = 0;
        w -= X[r] - P;
        veci &vr = Vr[r], &vl = Vl[l];
        auto ivr = vr.begin(), ivl = vl.begin();
        while (true) {
            if (c > 2 || w < 0) {
                cout << s[r-1] - s[l] + x << ' ';
                break;
            }
            if (op) {
                if (ivr == vr.end() || X[*ivr] - X[r] > w) {
                    r = upper_bound(X.begin(), X.end(), X[r] + w) - X.begin();
                    w = -1;
                    continue;
                }
                int p = *ivr;
                w -= X[p] - X[r], r = p;
                if (a[p] > s[r-1] - s[l] + x) {
                    op ^= 1, c++, w -= X[r] - X[l];
                    continue;
                }
                ivr++, c = 0;
            } else {
                if (ivl == vl.end() || X[l] - X[*ivl] > w) {
                    l = lower_bound(X.begin(), X.end(), X[l] - w) - X.begin() - 1;
                    w = -1;
                    continue;
                }
                int p = *ivl;
                w -= X[l] - X[p], l = p;
                if (a[p] > s[r-1] - s[l] + x) {
                    op ^= 1, c++, w -= X[r] - X[l];
                    continue;
                }
                ivl++, c = 0;
            }
        }
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}