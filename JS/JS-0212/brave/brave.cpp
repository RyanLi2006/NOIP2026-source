#include <iostream>
#include <math.h>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <algorithm>
#include <numeric>
#include <random>
#include <assert.h>
using i64 = long long;
#define IO(s) assert(freopen(s".in", "r", stdin)); assert(freopen(s".out", "w", stdout))
const int N = 2e5 + 10;
int n, q;
i64 a[N], x[N], sum[N], st1[19][N], st2[19][N], vis[N], pre[N];
int tid;
clock_t st;


i64 get1(int l, int r) {
    int k = std::__lg(r - l + 1);
    return std::max(st1[k][l], st1[k][r - (1 << k) + 1]);
}

i64 get2(int l, int r) {
    int k = std::__lg(r - l + 1);
    return std::max(st2[k][l], st2[k][r - (1 << k) + 1]);
}

void sub() {
    for (int i = 1; i <= n; ++i) {
        pre[i] = std::max(pre[i - 1], a[i] - sum[i - 1]);
    }
    while (q--) {
        i64 b, y, r;
        std::cin >> b >> y >> r;
        int lw = 1;
        int hi = n;
        int res = 0;
        while (lw <= hi) {
            int mid = (lw + hi) >> 1;
            if (pre[mid] <= b && x[mid] - y <= r) res = mid, lw = mid + 1;
            else hi = mid - 1;
        }
        std::cout << b + sum[res] << ' ';
    }
    std::cout << '\n';
}

void solve() {
    std::cin >> n >> q;
    for (int i = 1; i <= n; ++i) std::cin >> a[i];
    for (int i = 1; i <= n; ++i) std::cin >> x[i];
    x[n + 1] = x[n];
    x[0] = x[1];
    for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) {
        st1[0][i] = a[i] - sum[i - 1];
        st2[0][i] = a[i] + sum[i];
    }
    if (tid >= 15 && tid <= 17) {
        sub();
        return;
    }
    for (int i = 1; i < 19; ++i) {
        for (int j = 1; j + (1 << i) - 1 <= n; ++j) {
            st1[i][j] = std::max(st1[i - 1][j], st1[i - 1][j + (1 << i - 1)]);
            st2[i][j] = std::max(st2[i - 1][j], st2[i - 1][j + (1 << i - 1)]);
        }
    }
    while (q--) {
        i64 b, y, r;
        std::cin >> b >> y >> r;
        int k = std::lower_bound(x + 1, x + n + 1, y) - x;
        int dir = 1;
        int ll = k, rr = 0;
        if (x[k] - y > r || y > x[n]) {
            std::cout << b << ' ';
            continue;
        }
        i64 nw = y;
        int lst = -114514;
        while (true) {
            int flg = 0;
            int k = std::lower_bound(x + 1, x + n + 1, nw) - x;
            if (dir) {
                for (int i = (lst == -114514 ? k : k + 1); i <= n; ++i) {
                    r -= x[i] - nw;
                    if (r < 0) break;
                    if (b < a[i]) {
                        flg = 1;
                        dir ^= 1;
                        nw = x[i];
                        break;
                    } else {
                        if (!vis[i]) b += a[i];
                        vis[i] = 1;
                        nw = x[i];
                    }
                }
            } else {
                for (int i = (k - 1); i >= 1; --i) {
                    r -= nw - x[i];
                    if (r < 0) break;
                    if (b < a[i]) {
                        flg = 1;
                        dir ^= 1;
                        nw = x[i];
                        break;
                    } else {
                        if (!vis[i]) b += a[i];
                        vis[i] = 1;
                        nw = x[i];
                    }
                }
            }
            if (!flg) break;
            if (nw == lst) break;
            lst = nw;
            if (r <= 0) break;
        }
        for (int i = 1; i <= n; ++i) vis[i] = 0;
        std::cout << b << ' ';

    }
    std::cout << '\n';
}

int main() {
    IO("brave");
    st = clock();
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    int _ = 1;
    std::cin >> tid;
    std::cin >> _;
    while (_--) solve();
    return 0;
}