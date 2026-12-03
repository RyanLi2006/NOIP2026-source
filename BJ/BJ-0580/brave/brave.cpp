#include <bits/stdc++.h>
using namespace std;

void solve_a() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (auto& ele : a) {
        cin >> ele;
    }
    vector<int> x(n);
    for (auto& ele : x) {
        cin >> ele;
    }
    while (q--) {
        long long b;
        int y, r;
        cin >> b >> y >> r;
        vector<char> won(n, false);
        int cur = upper_bound(x.begin(), x.end(), y) - x.begin();
        if (cur == n) {
            // no monsters.
            cout << b << ' ';
            continue;
        }
        r -= abs(x.at(cur) - y);
        int v = 1;
        while (r >= 0) {
            if (won[cur] == true) {
                // no need to attack
            } else if (b >= a[cur]) {
                won[cur] = true;
                b += a[cur];
            } else {
                v *= -1;
            }
            auto ocur = cur;
            cur += v;
            if (cur < 0 || cur >= n) {
                break;
            }
            r -= abs(x[ocur] - x[cur]);
        }
        cout << b << ' ';
    }
    cout << '\n';
}

void solve_b() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (auto& ele : a) {
        cin >> ele;
    }
    vector<int> x(n);
    for (auto& ele : x) {
        cin >> ele;
    }
    while (q--) {
        long long b;
        int y;
        long long r;
        cin >> b >> y >> r;
#ifdef debug
        cerr << "R= " << r << '\n';
#endif
        vector<int> nxt(n, -1), prv(n, -1);
        for (int i = 0; i < n; ++i) {
            nxt[i] = (i + 1 < n ? i + 1 : -1);
            prv[i] = (i - 1 >= 0 ? i - 1 : -1);
        }
        int cur = upper_bound(x.begin(), x.end(), y) - x.begin();
        if (cur == n) {
            cout << b << ' ';
            continue;
        }
        r -= abs(x[cur] - y);
        int v = 1, cnt = 0;
        while (r >= 0 && cnt < 2) {
#ifdef debug
        cerr << "cur= " << cur << '\n';
#endif
            if (b >= a[cur]) {
                // 删除cur
                if (prv[cur] != -1) {
                    nxt[prv[cur]] = nxt[cur];
                }
                if (nxt[cur] != -1) {
                    prv[nxt[cur]] = prv[cur];
                }
                b += a[cur];
                cnt = 0;
            } else {
                v *= -1;
                ++cnt;
            }
            auto ocur = cur;
            if (v == 1) {
                cur = nxt[cur];
            } else {
                cur = prv[cur];
            }
            if (cur == -1) {
                break;
            }
            r -= abs(x[ocur] - x[cur]);
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) {
#ifdef BUILD_BF
        solve_a();
#else
        solve_b();
#endif
    }
    return 0;
}