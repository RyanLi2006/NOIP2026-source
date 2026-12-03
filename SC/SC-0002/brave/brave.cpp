#include <bits/stdc++.h>
using namespace std;

ifstream inf("brave.in");
ofstream ouf("brave.out");

#define vec vector
using i64 = long long;

const i64 inf64 = 0x3f3f3f3f3f3f3f3f;

void solve() {
    int n, q;
    inf >> n >> q;
    vec<i64> a(n + 2);
    for (int i = 1; i <= n; ++i) inf >> a[i];
    vec<i64> x(n + 2);
    for (int i = 1; i <= n; ++i) inf >> x[i];
    x[0] = -inf64, x[n + 1] = inf64;
    a[0] = a[n + 1] = 1e16;
    vec<i64> sum(n + 2);
    sum[0] = a[0];
    for (int i = 1; i <= n + 1; ++i) sum[i] = sum[i - 1] + a[i];

    auto getRk = [&](i64 y) -> int { // 鎵惧埌鏈€鍚庝竴涓?x_i<=y 鐨勪綅缃?
        return upper_bound(x.begin(), x.end(), y) - x.begin() - 1;
    };
    vec<vec<tuple<i64, i64, i64, int>>> qry(n + 1);
    vec<i64> ans(q + 1);
    for (int cas = 1; cas <= q; ++cas) {
        i64 b, y, r;
        inf >> b >> y >> r;
        int i = getRk(y);
        qry[i].emplace_back(b, y, r, cas);
    }

    vec<pair<i64, int>> stk2; i64 tag2 = 0;
    vec<vec<pair<i64, int>>> opt(n + 2);
    for (int i = n + 1; ~i; --i) {
        tag2 -= a[i];
        while (!stk2.empty() && stk2.back().first + tag2 <= a[i]) {
            opt[i].emplace_back(stk2.back());
            stk2.pop_back();
        }
        reverse(opt[i].begin(), opt[i].end());
        stk2.emplace_back(a[i] - tag2, i);
    }
    vec<pair<i64, int>> stk1; i64 tag1 = 0;
    for (int i = 0; i <= n; ++i) {
        tag1 -= a[i];
        while (!stk1.empty() && stk1.back().first + tag1 <= a[i]) stk1.pop_back();
        stk1.emplace_back(a[i] - tag1, i);
        stk2.pop_back();
        for (auto [x, y] : opt[i]) stk2.emplace_back(x, y);
        tag2 += a[i];

        for (auto [b, y, r, id] : qry[i]) {
            assert(x[i] < y && y < x[i + 1]);
            int lp = i, rp = i + 1, d = 1, fail = 0;
            while (true) {
                if (d == 1) {
                    if (y + r < x[rp]) break;
                    int ok = 0, ng = stk2.size() - 1;
                    while (ok < ng) {
                        int mid = (ok + ng + 1) >> 1;
                        if (b + sum[i] - sum[lp] < stk2[mid].first + tag2) ok = mid;
                        else ng = mid - 1;
                    }
                    // if (id == 1) cerr << "ok=" << ok << endl;
                    if (x[stk2[ok].second] <= x[rp]) ++fail;
                    else fail = 0;
                    if (fail == 2) break;
                    if (y + r < x[stk2[ok].second]) {
                        rp = max(rp, getRk(y + r) + 1);
                        break;
                    }
                    rp = stk2[ok].second;
                    r -= x[rp] - y;
                    y = x[rp];
                    d = 0;
                }
                else {
                    if (y - r > x[lp]) break;
                    int ok = 0, ng = stk1.size() - 1;
                    while (ok < ng) {
                        int mid = (ok + ng + 1) >> 1;
                        if (b + sum[rp - 1] - sum[i] < stk1[mid].first + tag1) ok = mid;
                        else ng = mid - 1;
                    }
                    if (x[stk1[ok].second] >= x[lp]) ++fail;
                    else fail = 0;
                    if (fail == 2) break;
                    // if (id == 1) cerr << "ok=" << ok << endl;
                    if (y - r > x[stk1[ok].second]) {
                        lp = min(lp, getRk(y - r - 1));
                        break;
                    }
                    lp = stk1[ok].second;
                    r -= y - x[lp];
                    y = x[lp];
                    d = 1;
                }
            }
            // cerr << "id=" << id << " " << complex<int>(lp, rp) << endl;
            ans[id] = b + sum[rp - 1] - sum[lp];
        }

        // if (i == 2) {
        //     for (auto [x, y] : stk1) cerr << complex<i64>(x + tag1, y) << endl;
        //     cerr << "---\n";
        //     for (auto [x, y] : stk2) cerr << complex<i64>(x + tag2, y) << endl;
        // }
    }

    for (int i = 1; i <= q; ++i) ouf << ans[i] << " \n"[i == q];
}

int main() {
    ios::sync_with_stdio(false), inf.tie(nullptr);

    int c, t;
    inf >> c >> t;
    for (int cas = 1; cas <= t; ++cas) {
        // cerr << "case #" << cas << endl;
        solve();
    }

    ouf.flush();
    return 0;
}