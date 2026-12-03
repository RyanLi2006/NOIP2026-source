#include <bits/stdc++.h>
using namespace std;

int a[500005], x[500005];
long long s[500005];
int f[500005][25], b[500005][25], tot[500005], tot2[500005];

inline int solve(int i, int n, int j) {
    int l = j, r = n;
    long long v = s[j - 1] * 2 - s[i - 1];
    while (l < r) {
        int mid = (l + r) >> 1;
        if (s[mid] > v) r = mid;
        else l = mid + 1;
    }
    return l;
}

inline int solve2(int i, int j) {
    int l = 1, r = j;
    long long v = 2 * s[j] - s[i];
    while (l < r) {
        int mid = (l + r + 1) >> 1;
        if (s[mid - 1] < v) l = mid;
        else r = mid - 1;
    }
    return l;
}

int main() { // O(Q(logn + logV) + NlognlogV) 56~100pts
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T --) {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i ++) {
            cin >> x[i];
        }
        for (int i = 1; i <= n; i ++) {
            int j = i;
            while (j <= n) {
                int k = solve(i, n, j);
                if (s[k] - s[i - 1] > (s[k - 1] - s[i - 1]) * 2) f[i][tot[i] ++] = k;
                j = k + 1;
            }
            f[i][tot[i] ++] = n + 1;
        }
        for (int i = 1; i <= n; i ++) {
            int j = i;
            while (j >= 1) {
                int k = solve2(i, j);
                if (s[i] - s[k - 1] > (s[i] - s[k]) * 2) b[i][tot2[i] ++] = k;
                j = k - 1;
            }
            b[i][tot2[i] ++] = 0;
        }
        for (int i = 1; i <= q; i ++) {
            long long B, T;
            int X;
            cin >> B >> X >> T;
            int k = lower_bound(x + 1, x + n + 1, X) - x;
            if (k > n) {
                cout << B << (i == q ? '\n' : ' ');
                continue;
            }
            int l = 0, r = 0;
            for (bool flag = true; flag; ) {
                flag = false;
                while (f[k][r] <= n) {
                    T -= x[f[k][r]] - X;
                    if (T < 0) goto end;
                    X = x[f[k][r]];
                    if (B < a[f[k][r]]) break;
                    if (f[k][r + 1] == n + 1 || T < x[f[k][r + 1]] - X) {
                        int K = upper_bound(x + 1, x + n + 1, X + T) - x - 1;
                        B += s[K] - s[f[k][r] - 1];
                        goto end;
                    } else B += s[f[k][r + 1] - 1] - s[f[k][r] - 1];
                    ++ r;
                    flag = true;
                }
                if (k > 1) {
                    while (b[k - 1][l]) {
                        T -= X - x[b[k - 1][l]];
                        if (T < 0) goto end;
                        X = x[b[k - 1][l]];
                        if (B < a[b[k - 1][l]]) break;
                        if (!b[k - 1][l + 1] || T < X - x[b[k - 1][l + 1]]) {
                            int K = lower_bound(x + 1, x + n + 1, X - T) - x;
                            B += s[b[k - 1][l]] - s[K - 1];
                            goto end;
                        } else B += s[b[k - 1][l]] - s[b[k - 1][l + 1]];
                        ++ l;
                        flag = true;
                    }
                }
            }
            end: cout << B << (i == q ? '\n' : ' ');
        }
        for (int i = 1; i <= n; i ++) {
            s[i] = tot[i] = tot2[i] = 0;
        }
    }
}