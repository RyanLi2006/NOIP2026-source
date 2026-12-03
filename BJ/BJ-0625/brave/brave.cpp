#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<long long> a(n + 1), x(n + 1);

        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];

        while (q--) {
            long long b, y, r;
            cin >> b >> y >> r;

            set<int> s;
            for (int i = 1; i <= n; i++) s.insert(i);

            int dir = 1, fail = 0;
            long long pos = y, power = b, rem = r;

            while (rem > 0 && !s.empty()) {
                int id = -1;

                if (dir == 1) {
                    auto it = upper_bound(
                        x.begin() + 1, x.end(), pos
                    );
                    if (it != x.end()) {
                        id = it - x.begin();
                        if (!s.count(id)) {
                            auto jt = s.lower_bound(id);
                            if (jt != s.end()) id = *jt;
                            else id = -1;
                        }
                    } else {
                        id = -1;
                    }
                } else {
                    auto it = lower_bound(
                        x.begin() + 1, x.end(), pos
                    );
                    if (it != x.begin() + 1) {
                        int k = it - x.begin() - 1;
                        auto jt = s.upper_bound(k);
                        if (jt != s.begin()) {
                            --jt;
                            id = *jt;
                        }
                    }
                }

                if (id == -1) break;

                long long dis = llabs(x[id] - pos);
                if (dis > rem) break;

                rem -= dis;
                pos = x[id];

                if (power >= a[id]) {
                    power += a[id];
                    s.erase(id);
                    fail = 0;
                } else {
                    dir = -dir;
                    fail++;
                    if (fail >= 2) break;
                }
            }

            cout << power << (q ? ' ' : '\n');
        }
    }

    return 0;
}
