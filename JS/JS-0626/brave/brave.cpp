#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 5e5 + 5;
int c, t, n, q, a[N], x[N], sum[N];
int s1m[N][20], s2m[N][20];
pair <int, int> solvel(int bg, int b, int y, int r) {
    int temp = b - sum[bg], pos = bg + 1;
    for (int i = 19; i >= 0; i--)
        if (pos > n) break;
        else if (s1m[pos][i] <= temp)
            pos += (1 << i);
    // cout << bg << ' ' << b << ' ' << y << ' ' << r << ' ' << pos << endl;
    int ed = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
    if (pos > n || ed < pos) 
        return {sum[ed] - sum[bg] + b, -1};
    return {sum[pos - 1] - sum[bg] + b, pos};
}
pair <int, int> solver(int bg, int b, int y, int r) {
    int pos = bg, temp = b + sum[bg];
    for (int i = 19; i >= 0; i--) 
        if (pos < 1) break;
        else if (s2m[pos][i] <= temp)
            pos -= (1 << i);
    int ed = lower_bound(x + 1, x + n + 1, y - r) - x;
    if (pos < 1 || ed > pos) 
        return {b + sum[bg] - sum[ed - 1], -1};
    return {b + sum[bg] - sum[pos], pos};
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    for (int tt = 1; tt <= t; tt++) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            a[i] = x[i] = sum[i] = 0;
            for (int j = 0; j <= 19; j++)
                s1m[i][j] = s2m[i][j] = 0;
        }
        for (int i = 1; i <= n; i++) 
            cin >> a[i], sum[i] = sum[i - 1] + a[i], 
            s1m[i][0] = a[i] - sum[i - 1], s2m[i][0] = a[i] + sum[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int j = 1; j <= 19; j++)
            for (int i = 1; i <= n; i++) {
                int nxt = i + (1 << (j - 1)), pre = i - (1 << (j - 1));
                s1m[i][j] = s1m[i][j - 1], s2m[i][j] = s2m[i][j - 1];
                if (nxt <= n) 
                    s1m[i][j] = max(s1m[i][j], s1m[nxt][j - 1]);
                if (pre >= 1)
                    s2m[i][j] = max(s2m[i][j], s2m[pre][j - 1]);
            }
        // if (tt == 72) {
        //     cout << n << ' ' << q << endl;
        //     for (int i = 1; i <= n; i++)
        //         cout << a[i] << ' ';
        //     cout << endl;
        //     for (int i = 1; i <= n; i++)
        //         cout << x[i] << ' ';
        //     cout << endl;
        // }
        x[0] = -1e18, x[n + 1] = 1e18;
        for (int ii = 1; ii <= q; ii++) {
            // cout << "ttt" << ' ' << ii << endl;
            int b, y, r;
            cin >> b >> y >> r;
            // if (tt == 72) { cout << b << ' ' << y << ' ' << r << endl; continue; }
            int bg = upper_bound(x + 1, x + n + 1, y) - x - 1;
            int lft = bg + 1, rgt = bg;
            while (b >= a[lft - 1] || b >= a[rgt + 1]) {
                // cout << lft << ' ' << rgt << endl;
                auto temp1 = solvel(rgt, b, y, r);
                // cout << temp1.first << ' ' << temp1.second << endl;
                // cout << lft << ' ' << rgt << endl;
                b = temp1.first;
                // cout << "###" << ' ' << temp1.second << endl;
                if (temp1.second == -1) break;
                // cout << "%%%" << endl;
                rgt = temp1.second - 1;
                // cout << lft << ' ' << rgt << endl;
                // cout << x[rgt + 1] << ' ' << y << ' ' << x[lft - 1] << endl;
                // cout << 2 * x[rgt + 1] - y - x[lft - 1] << endl;
                r -= 2 * x[rgt + 1] - y - x[lft - 1];
                // cout << r << endl;
                if (r < 0) break;
                y = x[lft - 1];
                // cout << lft << ' ' << rgt << endl;
                auto temp2 = solver(lft - 1, b, y, r);
                // cout << lft << ' ' << rgt << endl;
                b = temp2.first;
                if (temp2.second == -1) break;
                lft = temp2.second + 1;
                r -= x[rgt + 1] + y - 2 * x[lft - 1];
                if (r < 0) break;
                y = x[rgt + 1];
                // cout << lft << ' ' << rgt << endl;
            }
            // cout << 114514 << ' ';
            cout << b;
            if (ii != q) cout << ' ';
        }
        cout << endl;
    }
    return 0;
}