#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;

const int MAXN = 5e5 + 10;

int n, q;
ll a[MAXN], pre[MAXN]; 
ll x[MAXN];

void runA(ll b, ll y, ll r) {
    ll rem = r, sum = b;
    int tmp = upper_bound(x + 1, x + n + 1, y) - x;
    int tl = tmp - 1, tr = tmp;
    ll pos = y, f = 1, lst_rem = rem;
    while (rem > 0) {
        if (f == 1) {
            if (x[tr] - pos > rem)
                break;
            rem -= x[tr] - pos;
            pos = x[tr];
            for (int i = tr; i <= n; ++i) {
                if (sum < a[i]) {
                    f = -f;
                    tr = i;
                    if (sum < a[tl]) 
                        rem = 0;
                    break;
                }
                sum += a[i];
                if (i == n) {
                    rem = 0;
                    break;
                }
                if (x[i + 1] - pos <= rem) {
                    rem -= x[i + 1] - pos;
                    pos = x[i + 1];
                }
                else {
                    rem = 0;
                    break;
                }
            }
        }
        else {
            if (pos - x[tl] > rem)
                break;
            rem -= pos - x[tl];
            pos = x[tl];
            for (int i = tl; i > 0; --i) {
                if (sum < a[i]) {
                    f = -f;
                    tl = i;
                    if (sum < a[tr])
                        rem = 0;
                    break;
                }
                sum += a[i];
                if (i == 1) {
                    rem = 0;
                    break;
                }
                if (pos - x[i - 1] <= rem) {
                    rem -= pos - x[i - 1];
                    pos = x[i - 1];
                }
                else {
                    rem = 0;
                    break;
                }
            }
        }
        if (rem == lst_rem)
            break;
        lst_rem = rem;
    }
    cout << sum << ' ';
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
    }
    while (q--) {
        ll b, r, y;
        cin >> b >> y >> r;
        runA(b, y, r);
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int case_number, T;
    cin >> case_number >> T;
    while (T--) 
        solve();
    return 0;
}
/*
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/
