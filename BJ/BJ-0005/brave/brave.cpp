#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<int> vec;
constexpr int N = 500005;
int n, q;
int a[N];
ll x[N];
ll s[N];
int pre[N][32], suf[N][32];
void work() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    x[0] = -1e16, x[n + 1] = 1e16;
    for (int i = 0; i < 32; i++)
        pre[0][i] = 0, suf[n + 1][i] = n + 1;
    for (int i = 1; i <= n; i++) {
        int k = 0;
        pre[i][0] = i;
        for (int v, j = 0; v = pre[i - 1][j]; j++) {
            if (s[i] - s[v] < a[v])
                pre[i][++k] = v;
        }
        pre[i][k + 1] = 0;
    }
    for (int i = n; i; i--) {
        int k = 0;
        suf[i][0] = i;
        for (int v, j = 0; (v = suf[i + 1][j]) <= n; j++) {
            if (s[v - 1] - s[i - 1] < a[v])
                suf[i][++k] = v;
        }
        suf[i][k + 1] = n + 1;
    }
    while (q--) {
        ll b, y, T;
        cin >> b >> y >> T;
        int p = upper_bound(x + 1, x + n + 1, y) - x;
        int l = 0, r = 0, L = p, R = p - 1;
        while (1) {
            bool flg = 0;
            while (suf[p][r] <= n && s[suf[p][r] - 1] - s[R] + b >= a[suf[p][r]])
                ++r;
            ll len = x[suf[p][r]] - y;
            if (len > T) {
                int to = upper_bound(x + 1, x + n + 1, y + T) - x - 1;
                b += s[max(to, R)] - s[R];
                break;
            }
            T -= len;
            y = x[suf[p][r]];
            int to = suf[p][r] - 1;
            if (to > R) {
                flg = 1;
                b += s[to] - s[R];
                R = to;
            }

            while (pre[p-1][l] && s[L-1] - s[pre[p-1][l]] + b >= a[pre[p-1][l]])
                ++l;
            len = y - x[pre[p-1][l]];
            if (len > T) {
                int to = lower_bound(x + 1, x + n + 1, y - T) - x;
                b += s[L-1] - s[min(to, L) - 1];
                break;
            }
            T -= len;
            y = x[pre[p-1][l]];
            to = pre[p-1][l] + 1;
            if (to < L) {
                flg = 1;
                b += s[L-1] - s[to-1];
                L = to;
            }
            // cerr << l << ',' << r << ' ' << L << ',' << R << ' ' << b << ' ' << y << ' ' << T << ' ' << flg << '\n';
            if (!flg)
                break;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
int main() {
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--)
        work();
    return 0;
}