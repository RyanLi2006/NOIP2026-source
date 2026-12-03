#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr int N = 5e5 + 5;

int n, Q;
i64 x[N], a[N], s[N];
int failCnt = 0, _;

// #define AAA

namespace Solver1 {
    i64 n, Q;
    i64 x[N], a[N], s[N];
    i64 failCnt = 0, _;

    i64 solve(i64 l, i64 r, i64 p, i64 d, i64 b, i64 t) {
        #ifdef AAA
        std::cout << _ << "  solve [" << l << ", " << r << "] " << p << " " << (d ? ">" : "<") << "  " << b << " " << t << "\n" << std::flush;
        #endif
        if (failCnt > 3 || t <= 0) return b;
        if (d) {
            if (p == n) return b;
            if (x[p + 1] - x[p] > t) return b;
            if (x[r] - x[p] > t) return b;
            i64 i, j;
            for (i = r + 1; i <= n; i++) {
                if (x[i] - x[p] > t) break;
            }
            for (j = r + 1; j <= n; j++) {
                if (b + s[j - 1] - s[r] < a[j]) break;
            }
            i--, j--;
            #ifdef AAA
            std::cout << i << " " << j << "\n";
            #endif
            i = std::min(i, j + 1), j = std::min(i, j);
            if (i == j) return b + s[j] - s[r];
            if (j == r) failCnt++;
            else failCnt = 0;
            return solve(l, j, i, 0, b + s[j] - s[r], t - x[i] + x[p]);
        } else {
            if (p == 1) return b;
            if (x[p] - x[p - 1] > t) return b;
            if (x[p] - x[l] > t) return b;
            i64 i, j;
            for (i = l - 1; i >= 1; i--) {
                if (x[p] - x[i] > t) break;
            }
            for (j = l - 1; j >= 1; j--) {
                if (b + s[l - 1] - s[j] < a[j]) break;
            }
            i++, j++;
            #ifdef AAA
            std::cout << i << " " << j << "\n";
            #endif
            i = std::max(i, j - 1), j = std::max(i, j);
            if (i == j) return b + s[l - 1] - s[j - 1];
            if (j == l) failCnt++;
            else failCnt = 0;
            return solve(j, r, i, 1, b + s[l - 1] - s[j - 1], t - x[p] + x[i]);
        }
    }

    void sol() {
        std::cin >> n >> Q;
        std::fill(a, a + n + 2, 0);
        std::fill(x, x + n + 2, 0);
        std::fill(s, s + n + 2, 0);
        for (i64 i = 1; i <= n; i++) {
            std::cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for (i64 i = 1; i <= n; i++) {
            std::cin >> x[i];
        }
        x[0] = -1e18, x[n + 1] = 1e18;
        std::vector<i64> out;
        for (_ = 1; _ <= Q; _++) {
            i64 b, y, r;
            std::cin >> b >> y >> r;
            failCnt = 0;
            if (y > x[n]) {
                out.push_back(b);
                continue;
            }
            i64 p = std::lower_bound(x + 1, x + n + 1, y) - x;
            if (r < x[p] - y) {
                out.push_back(b);
                continue;
            }
            i64 ans;
            if (b >= a[p]) {
                ans = solve(p, p, p, 1, b + a[p], r - x[p] + y);
            } else {
                if (p == 1) {
                    out.push_back(b);
                    continue;
                }
                r -= x[p] - y;
                y = x[p];
                if (x[p] - x[p - 1] > r || b < a[p - 1]) {
                    out.push_back(b);
                    continue;
                }
                ans = solve(p - 1, p - 1, p - 1, 0, b + a[p - 1], r - x[p] + x[p - 1]);
            }
            out.push_back(ans);
        }
        std::vector<i64> tt;
        for (i64 i = 0; i < (i64)out.size(); i++) {
            std::cout << out[i] << " \n"[i == (i64)out.size() - 1];
        }
        // std::cout << std::flush;
    }
}

namespace Solver2 {
    struct ST {
        int n, k;
        std::vector<std::vector<i64> > mx;
        ST(): n(0) {}
        ST(int n_) {
            n = n_, k = std::__lg(n) + 1;
            mx.assign(k + 1, std::vector<i64>(n + 5, -4e18));
        }
        void calc() {
            for (int j = 1; j <= k; j++) {
                for (int l = 1, r = (1 << j); r <= n; l++, r++) {
                    mx[j][l] = std::max(mx[j - 1][l], mx[j - 1][l + (1 << (j - 1))]);
                }
            }
        }
        inline i64 get(int l, int r) {
            if (l > r) return -4e18;
            int K = std::__lg(r - l + 1);
            return std::max(mx[K][l], mx[K][r - (1 << K) + 1]);
        }
        inline i64 queryf(int l, int r, i64 x) { // query first > x
            if (get(l, r) <= x) return r + 1;
            while (1) {
                if (l == r) return l;
                int mid = (l + r) >> 1;
                if (get(l, mid) > x) r = mid;
                else l = mid + 1;
            }
        }
        inline i64 queryl(int l, int r, i64 x) { // query last > x
            if (get(l, r) <= x) return l - 1;
            while (1) {
                if (l == r) return l;
                int mid = (l + r) >> 1;
                if (get(mid + 1, r) > x) l = mid + 1;
                else r = mid;
            }
        }
    } sta, stb;

    i64 solve(int l, int r, int p, int d, i64 b, i64 t) {
        while (1) {
            if (failCnt > 3 || t <= 0) return b;
            if (d) {
                if (p == n) return b;
                if (x[p + 1] - x[p] > t) return b;
                if (x[r] - x[p] > t) return b;
                int i, j;
                i = std::upper_bound(x + p + 1, x + n + 1, t + x[p]) - x;
                j = sta.queryf(r + 1, n, b - s[r]);
                i--, j--;
                i = std::min(i, j + 1), j = std::min(i, j);
                if (i == j) return b + s[j] - s[r];
                if (j == r) failCnt++;
                else failCnt = 0;
                i64 newb = b + s[j] - s[r], newt = t - x[i] + x[p];
                r = j, p = i, d = 0, b = newb, t = newt;
            } else {
                if (p == 1) return b;
                if (x[p] - x[p - 1] > t) return b;
                if (x[p] - x[l] > t) return b;
                int i, j;
                i = std::lower_bound(x + 1, x + p, x[p] - t) - x - 1;
                j = stb.queryl(1, l - 1, b + s[l - 1]);
                i++, j++;
                i = std::max(i, j - 1), j = std::max(i, j);
                if (i == j) return b + s[l - 1] - s[j - 1];
                if (j == l) failCnt++;
                else failCnt = 0;
                i64 newb = b + s[l - 1] - s[j - 1], newt = t - x[p] + x[i];
                l = j, p = i, d = 1, b = newb, t = newt;
            }
        }
    }

    void sol() {
        std::cin >> n >> Q;
        std::fill(a, a + n + 2, 0);
        std::fill(x, x + n + 2, 0);
        std::fill(s, s + n + 2, 0);
        for (int i = 1; i <= n; i++) {
            std::cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) {
            std::cin >> x[i];
        }
        sta = stb = ST(n);
        for (int i = 1; i <= n; i++) {
            sta.mx[0][i] = a[i] - s[i - 1];
            stb.mx[0][i] = a[i] + s[i];
        }
        sta.calc(); stb.calc();
        x[0] = -1e18, x[n + 1] = 1e18;
        std::vector<i64> out;
        // auto tt = clock();
        for (_ = 1; _ <= Q; _++) {
            i64 b, y, r;
            std::cin >> b >> y >> r;
            failCnt = 0;
            if (y > x[n]) {
                out.push_back(b);
                continue;
            }
            int p = std::lower_bound(x + 1, x + n + 1, y) - x;
            if (r < x[p] - y) {
                out.push_back(b);
                continue;
            }
            i64 ans;
            if (b >= a[p]) {
                ans = solve(p, p, p, 1, b + a[p], r - x[p] + y);
            } else {
                if (p == 1) {
                    out.push_back(b);
                    continue;
                }
                r -= x[p] - y;
                y = x[p];
                if (x[p] - x[p - 1] > r || b < a[p - 1]) {
                    out.push_back(b);
                    continue;
                }
                ans = solve(p - 1, p - 1, p - 1, 0, b + a[p - 1], r - x[p] + x[p - 1]);
            }
            out.push_back(ans);
        }
        // std::cerr << 1. * (clock() - tt) / CLOCKS_PER_SEC << "s\n";
        for (int i = 0; i < (int)out.size(); i++) {
            std::cout << out[i] << " \n"[i == (int)out.size() - 1];
        }
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int c, T = 1;
    std::cin >> c >> T;
    while (T--) {
        if (c <= 9) Solver2::sol();
        else Solver2::sol();
    }

    return 0;
}
