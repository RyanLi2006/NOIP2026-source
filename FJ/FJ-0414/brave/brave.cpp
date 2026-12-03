#include <bits/stdc++.h>
#define length(x) (63 - __builtin_clzll(x))

using namespace std;

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int T; scanf("%*d%d", &T);
    while (T--) {
        int n, q; scanf("%d%d", &n, &q);
        vector<int> a(n);
        for (auto &x : a) scanf("%d", &x);
        vector<int> d(n);
        for (auto &x : d) scanf("%d", &x);
        vector<long long> S(n);
        for (int i = 0; i < n; i++) {
            S[i] = (i == 0 ? 0 : S[i - 1]) + a[i];
        }
        vector< vector<int> > pre(60), nxt(60);
        for (int i = 0; i < 60; i++) {
            pre[i].resize(n, 0), nxt[i].resize(n, n - 1);
            for (int j = 0; j < n; j++) {
                if (j != 0) pre[i][j] = pre[i][j - 1];
                if (a[j] >= (1ll << i)) pre[i][j] = j;
            }
            for (int j = n - 1; ~j; j--) {
                if (j != n - 1) nxt[i][j] = nxt[i][j + 1];
                if (a[j] >= (1ll << i)) nxt[i][j] = j;
            }
        }
        vector<long long> res;
        for (int i = 0; i < q; i++) {
            int pos, dir = 1;
            long long atk, rem;
            scanf("%lld%d%lld", &atk, &pos, &rem);
            int curL = lower_bound(d.begin(), d.end(), pos) - d.begin() - 1, curR = curL + 1;
            if (curR == n || d[curR] - pos > rem) {
                res.push_back(atk);
                continue;
            }
            rem -= d[curR] - pos;
            int ret = 0;
            while (rem >= 0 && ret < 2) {
                int cur = (dir == 1 ? curR : curL);
                if (atk < a[cur]) {
                    if (curL == -1) break;
                    dir *= -1, ret++, rem -= abs(d[curL] - d[curR]);
                    continue;
                }
                atk += a[cur], ret = 0;
                if ((dir == 1 && cur == n - 1) || (dir == -1 && cur == 0)) break;
                int w = length(atk), stp = (dir == 1 ? nxt[w][cur + 1] : pre[w][cur - 1]);
                if (abs(d[stp] - d[cur]) > rem) {
                    if (dir == 1) {
                        atk += S[upper_bound(d.begin(), d.end(), d[cur] + rem) - d.begin() - 1] - S[cur];
                    } else {
                        atk += S[cur - 1] - S[lower_bound(d.begin(), d.end(), d[cur] - rem) - d.begin() - 1];
                    }
                    break;
                }
                rem -= abs(d[stp] - d[cur]);
                if (dir == 1) atk += S[stp - 1] - S[cur], curR = stp;
                else atk += S[cur - 1] - S[stp], curL = stp;
            }
            res.push_back(atk);
        }
        for (int i = 0; i < q; i++) printf("%lld%c", res[i], " \n"[i == q - 1]);
    }
    return 0;
}