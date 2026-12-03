#include <bits/stdc++.h>
using namespace std;

constexpr int N = 500024, L = 21;
typedef long long ll;

int c, T, n, q, a[N], b[N];
ll ps[N], ST[2][21][N];

#define stquery(l, r, g, ix) max(ST[ix][g][l], ST[ix][g][(r) - (1 << (g)) + 1])

int bsri(int x, ll ab) {
    ab -= ps[x - 1];
    int l = x, r = n, z = x - 1, g = __lg(((r + l) >> 1) - x + 1);
    while (l <= r) {
        if (((r + l) >> 1) - x + 1 < (1 << g)) g--;
        if (((r + l) >> 1) - x + 1 < (1 << g)) g--;
        int mid = (l + r) >> 1;
        if (ab >= stquery(x, mid, g, 0)) z = mid, l = mid + 1;
        else r = mid - 1;
    }
    return z;
}

int bsle(int x, ll ab) {
    ab -= ps[n] - ps[x];
    int l = 1, r = x, z = x + 1, g = __lg(x - ((r + l) >> 1) + 1);
    while (l <= r) {
        if (x - ((r + l) >> 1) + 1 < (1 << g)) g--;
        if (x - ((r + l) >> 1) + 1 < (1 << g)) g--;
        int mid = (l + r) >> 1;
        if (ab >= stquery(mid, x, g, 1)) z = mid, r = mid - 1;
        else l = mid + 1;
    }
    return z;
}

int locp(int x) {
    int l = 1, r = n, z = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (x > b[mid]) z = mid, l = mid + 1;
        else r = mid - 1;
    }
    return z;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> b[i];
        ps[n + 1] = 0;
        for (int i = 1; i <= n; i++) {
            ps[i] = ps[i - 1] + a[i];
            ST[0][0][i] = a[i] - ps[i - 1];
        }
        for (int i = 1; i <= n; i++) {
            ST[1][0][i] = a[i] - ps[n] + ps[i];
        }
        int g = __lg(n);
        for (int i = 1; i <= g; i++) {
            for (int j = 1; j <= n - (1 << i) + 1; j++) {
                ST[0][i][j] = max(ST[0][i - 1][j], ST[0][i - 1][j + (1 << (i - 1))]);
                ST[1][i][j] = max(ST[1][i - 1][j], ST[1][i - 1][j + (1 << (i - 1))]);
            }
        }
        while (q--) {
            int p;
            ll ab, tl;
            cin >> ab >> p >> tl;
            int qp = locp(p);
            if (qp == n) {
                cout << ab << '\n';
                continue;
            }
            int pl = qp + 1, pr = qp;
            for (int d = 0;; d++) {
                if (d & 1) {
                    int rea = bsle(pl - 1, ab);
                    if (rea == pl) break;
                    if (tl < p - b[rea]) {
                        int l = rea + 1, r = pl - 1, z = pl;
                        while (l <= r) {
                            int mid = (l + r) >> 1;
                            if (tl >= p - b[mid]) z = mid, r = mid - 1;
                            else l = mid + 1;
                        }
                        ab += ps[pl - 1] - ps[z - 1];
                        break;
                    }
                    ab += ps[pl - 1] - ps[rea - 1];
                    if (rea == 1 || tl <= p - b[rea - 1]) break;
                    tl -= p - b[rea - 1];
                    p = b[rea - 1];
                    pl = rea;
                }
                else {
                    int rea = bsri(pr + 1, ab);
                    if (d && rea == pr) break;
                    if (tl < b[rea] - p) {
                        int l = pr + 1, r = rea - 1, z = pr;
                        while (l <= r) {
                            int mid = (l + r) >> 1;
                            if (tl >= b[mid] - p) z = mid, l = mid + 1;
                            else r = mid - 1;
                        }
                        ab += ps[z] - ps[pr];
                        break;
                    }
                    ab += ps[rea] - ps[pr];
                    if (rea == n || tl <= b[rea + 1] - p) break;
                    tl -= b[rea + 1] - p;
                    p = b[rea + 1];
                    pr = rea;
                }
            }
            cout << ab << " \n"[!q];
        }
    }
    return 0;
}