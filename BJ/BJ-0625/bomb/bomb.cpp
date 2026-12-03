#include <bits/stdc++.h>
using namespace std;

const long long INF = (1LL << 60);

int n;
long long a[15], b[15];
vector<int> g[15];
long long pw[15];
int best;
int wlim, rlim;

long long solveBomb(int rem, int cur) {
    if (rem == 0) return cur;

    if (cur >= best) return INF;

    long long res = INF;

    for (int i = 0; i < n; i++) {
        if (!(rem >> i & 1)) continue;

        int deg = 0;
        long long x = 0, y = 0;

        for (int v : g[i]) {
            if (rem >> v & 1) {
                deg++;
            } else {
                long long z = pw[v];
                if (z > x) {
                    y = x;
                    x = z;
                } else if (z > y) {
                    y = z;
                }
            }
        }

        if (deg > 1) continue;

        long long val = min(b[i], a[i] + x + y);
        pw[i] = val;

        res = min(res, solveBomb(rem ^ (1 << i),
                                max(cur, (int)val)));
    }

    return res;
}

struct State {
    int mask, pos, mv, tp;
};

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    while (t--) {
        int q;
        cin >> n >> q;

        for (int i = 0; i < n; i++)
            cin >> a[i] >> b[i];

        for (int i = 0; i < n; i++)
            g[i].clear();

        for (int i = 1; i < n; i++) {
            int u, v;
            cin >> u >> v;
            --u;
            --v;
            g[u].push_back(v);
            g[v].push_back(u);
        }

        while (q--) {
            int w, r;
            cin >> w >> r;

            w = min(w, 2 * n);
            r = min(r, n);

            queue<State> que;
            set<tuple<int,int,int,int>> vis;
            set<int> masks;

            for (int i = 0; i < n; i++) {
                State s = {1 << i, i, 0, 0};
                que.push(s);
                vis.insert({s.mask, s.pos, s.mv, s.tp});
            }

            while (!que.empty()) {
                State s = que.front();
                que.pop();

                masks.insert(s.mask);

                if (s.mv < w) {
                    for (int v : g[s.pos]) {
                        State ns = s;
                        ns.pos = v;
                        ns.mask |= 1 << v;
                        ns.mv++;

                        auto key = make_tuple(
                            ns.mask, ns.pos, ns.mv, ns.tp
                        );

                        if (vis.insert(key).second)
                            que.push(ns);
                    }
                }

                if (s.tp < r) {
                    for (int v = 0; v < n; v++) {
                        if (!(s.mask >> v & 1)) continue;

                        State ns = s;
                        ns.pos = v;
                        ns.tp++;

                        auto key = make_tuple(
                            ns.mask, ns.pos, ns.mv, ns.tp
                        );

                        if (vis.insert(key).second)
                            que.push(ns);
                    }
                }
            }

            long long ans = INF;

            for (int mask : masks) {
                for (int i = 0; i < n; i++)
                    pw[i] = 0;

                best = (int)ans;

                long long v = solveBomb(
                    ((1 << n) - 1) ^ mask, 0
                );

                ans = min(ans, v);
            }

            cout << ans << (q ? ' ' : '\n');
        }
    }

    return 0;
}
