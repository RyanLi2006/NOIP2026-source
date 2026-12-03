#include <bits/stdc++.h>
using namespace std;

int C, T, n, q;
long long a[500010], x[500010], sum[500010], need[500010];

int main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    cin >> C >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        if (15 <= C && C <= 17) {
            sum[0] = 0, need[0] = 0;
            for (int i = 1; i <= n; i++)
                sum[i] = sum[i - 1] + a[i];
            for (int i = 1; i <= n; i++)
                need[i] = max(need[i - 1], a[i] - sum[i - 1]);
            while (q--) {
                long long b, y, t;
                cin >> b >> y >> t;
                int L = 0, R = n + 1;
                while (L + 1 < R) {
                    int M = (L + R) >> 1;
                    if (b < need[M] || t < abs(x[M] - y))
                        R = M;
                    else
                        L = M;
                }
                cout << b + sum[L] << ' ';
            }
            cout << '\n';
            continue;
        }
        while (q--) {
            long long b, y, t;
            cin >> b >> y >> t;
            int nxt = n + 1, to = 1;
            for (int i = n; i; i--)
                if (x[i] > y)
                    nxt = i;
            int l = nxt, r = nxt - 1;
            bool flag = false;
            while (true) {
                if (nxt < 1 && to == -1)
                    break;
                if (nxt > n && to == 1)
                    break;
                if (t <= 0)
                    break;
                if (flag && b < a[nxt])
                    break;
                if (abs(y - x[nxt]) > t)
                    break;
                if (b < a[nxt]) {
                    flag = true, t -= abs(y - x[l]), y = x[l];
                    if (to == 1)
                        to = -1, nxt = l - 1;
                    else
                        to = 1, nxt = r + 1;
                    continue;
                }
                flag = false, l = min(l, nxt), r = max(r, nxt);
                b += a[nxt], t -= abs(y - x[nxt]), y = x[nxt], nxt += to;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
