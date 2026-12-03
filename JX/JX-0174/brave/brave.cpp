#include <bits/stdc++.h>
using namespace std;

constexpr int N = 5e5 + 5;

int a[N]; long long b[N];
long long sums[N], ssl[N], ssr[N], mxls[20][N], mxrs[20][N];

long long queryl (int l, int r) {
    int len = __lg(r - l + 1);
    return max(mxls[len][l], mxls[len][r - (1 << len) + 1]);
}

long long queryr (int l, int r) {
    int len = __lg(r - l + 1);
    return max(mxrs[len][l], mxrs[len][r - (1 << len) + 1]);
}

int main () {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            sums[i] = sums[i - 1] + a[i];
            ssl[i] = 2 * sums[i] - sums[i - 1];
            ssr[i] = sums[i] - 2 * sums[i - 1];
            mxls[0][i] = ssl[i]; mxrs[0][i] = ssr[i];
        }
        for (int i = 1; i <= n; i++) cin >> b[i];
        b[0] = -4e18; mxls[0][0] = mxrs[0][n + 1] = b[n + 1] = 4e18;
        int lg = __lg(n + 1);
        for (int i = 1; i <= lg; i++) {
            for (int j = 1; j <= n + 1; j++) {
                mxls[i][j] = max(mxls[i - 1][j], mxls[i - 1][j + (1 << i - 1)]);
                mxrs[i][j] = max(mxrs[i - 1][j], mxrs[i - 1][j + (1 << i - 1)]);
            }
        }
        while (q--) {
            long long x, z; int y;
            cin >> x >> y >> z;
            int now = y, lst[2]{};
            lst[0] = y = lower_bound(b + 1, b + n + 1, y) - b - 1;
            for (bool rot = true; ; rot ^= 1) {
                if (rot) {
                    long long tmp = x - sums[y];
                    int l = y + 1, r = n + 1;
                    while (l < r) {
                        int mid = l + r >> 1;
                        if (queryr(y + 1, mid) <= tmp) l = mid + 1;
                        else r = mid;
                    }
                    if (b[l] - now > z) {
                        int ep = upper_bound(b + 1, b + n + 1, now + z) - b - 1;
                        if (ep > y) x += sums[ep] - sums[y];
                        break;
                    }
                    if (l == lst[1]) break;
                    x += sums[l - 1] - sums[y];
                    z -= b[l] - now;
                    now = b[lst[1] = l];
                    y = lst[0] + 1;
                } else {
                    long long tmp = x + sums[y - 1];
                    int l = 0, r = y - 1;
                    while (l < r) {
                        int mid = l + r + 1 >> 1;
                        if (queryl(mid, y - 1) <= tmp) r = mid - 1;
                        else l = mid;
                    }
                    if (now - b[l] > z) {
                        int ep = lower_bound(b + 1, b + n + 1, now - z) - b;
                        if (ep < y) x += sums[y - 1] - sums[ep - 1];
                        break;
                    }
                    if (l == lst[0]) break;
                    x += sums[y - 1] - sums[l];
                    z -= now - b[l];
                    now = b[lst[0] = l];
                    y = lst[1] - 1;
                }
            }
            cout << x << ' ';
        }
        cout << '\n';
    }
    return 0;
}

/*

mo bai szh da lao
sto szh_ak_all orz
gong kai cui geng ri ji
wo xiang kan, tai hao kan le
thanks

*/
