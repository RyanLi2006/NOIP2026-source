// 48pts.

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N = 500005;

int c, t, n, q;
ll a[N], x[N], A, T, X, sum[N], val[N];
int top, stk[N];
bool ck = true;

int main() {
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    cin.tie(0), cout.tie(0);

    cin >> c >> t;

    if (c >= 15) {
        while (t--) {
            cin >> n >> q;
            for (int i = 1; i <= n; ++i) cin >> a[i], sum[i] = a[i] + sum[i - 1], val[i] = a[i] - sum[i - 1];
            for (int i = 1; i <= n; ++i) cin >> x[i];
            top = 1, stk[top] = n;
            for (int i = n - 1; i; --i) {
                while (top && val[stk[top]] < val[i]) --top;
                stk[++top] = i;
            }
            reverse(stk + 1, stk + top + 1);
            while (q--) {
                cin >> A >> X >> T;
                if (A < a[1]) {
                    cout << A << ' ';
                    continue;
                }
                if (A >= val[stk[top]]) {
                    ll res;
                    res = upper_bound(x + 1, x + n + 1, X + T) - x;
                    cout << A + sum[res - 1] << ' ';
                    continue;
                }
                int l = 1, r = top, mid = 0, res = 0;
                while (l <= r) {
                    mid = (l + r) >> 1;
                    if (val[stk[mid]] > A) res = stk[mid], r = mid - 1;
                    else l = mid + 1;
                }
                --res;
                if (x[res] - X <= T) cout << A + sum[res] << ' ';
                else {
                    res = upper_bound(x + 1, x + n + 1, X + T) - x;
                    cout << A + sum[res - 1] << ' ';
                }
                ck = false;
            }
            cout << '\n';
        }

        return 0;
    }

    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];
        while (q--) {
            cin >> A >> X >> T;
            int R = upper_bound(x + 1, x + n + 1, X) - x, L = R - 1, D = 1;
            bool fl = true, fr = true;
            while (true) {
                if (!fl && !fr) break;
                if (D) {
                    if (R > n) break;
                    if (T < x[R] - X) break;
                    if (A >= a[R]) A += a[R], T -= (x[R] - X), X = x[R], ++R, fl = fr = true;
                    else T -= (x[R] - X), X = x[R], D ^= 1, fr = false;
                }
                else {
                    if (!L) break;
                    if (T < X - x[L]) break;
                    if (A >= a[L]) A += a[L], T -= (X - x[L]), X = x[L], --L, fl = fr = true;
                    else T -= (X - x[L]), X = x[L], D ^= 1, fl = false;
                }
            }
            cout << A << ' ';
        }
        cout << '\n';
    }

    return 0;
}