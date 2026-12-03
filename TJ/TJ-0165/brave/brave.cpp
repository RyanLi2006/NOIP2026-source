#include <bits/stdc++.h>
#define int long long
using namespace std;

template <typename T>
class prefix_sum {
    vector<T> pre;
public:
    prefix_sum(const vector<T>& v) : pre(v.size() + 1) {
        for (int i = 0; i < v.size(); i++) pre[i + 1] = v[i] + pre[i];
    }

    T operator[](int r) { return pre[r]; }
    T calc(int l, int r) { return pre[r] - pre[l]; }
};

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    auto solve = []() {
        int n, q;
        cin >> n >> q;
        vector<int> a(n), x(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> x[i];

        prefix_sum<int> pre(a);
        vector<vector<int>> l(n), r(n + 1);
        l[0].push_back(0);
        for (int i = 1; i < n; i++) {
            l[i] = l[i - 1];
            for (int j = 0; j < l[i].size(); j++) 
                while (j < l[i].size() && a[l[i][j]] <= pre.calc(l[i][j] + 1, i + 1)) l[i].erase(l[i].begin() + j);
            l[i].push_back(i);
        }
        r[n - 1].push_back(n - 1);
        for (int i = n - 2; i >= 0; i--) {
            r[i] = r[i + 1];
            for (int j = 0; j < r[i].size(); j++) 
                while (j < r[i].size() && a[r[i][j]] <= pre.calc(i, r[i][j])) r[i].erase(r[i].begin() + j);
            r[i].push_back(i);
        }
        for (int i = 0; i < n; i++) reverse(l[i].begin(), l[i].end()), reverse(r[i].begin(), r[i].end()), l[i].push_back(-1), r[i].push_back(n);

        for (int _ = 0; _ < q; _++) {
            int b, p, rem;
            cin >> b >> p >> rem;
            int tmp = lower_bound(x.begin(), x.end(), p) - x.begin();
            if (tmp == x.size()) { cout << b << " "; continue; }
            rem -= x[tmp] - p, p = x[tmp];
            cout << [n, &a, &x, &pre](int b, int p, int rem, const array<vector<int>, 2>& v) -> int {
                int cur[2]{0}, cnt = 0;
                bool f = 1;
                while (rem >= 0 && cur[f] < (int)v[f].size() - 1 && cnt < 2) {
                    if (b < a[v[f][cur[f]]]) f = !f, cnt++;
                    else {
                        cnt = 0, cur[f]++;
                        if ((v[f][cur[f]] == -1 || v[f][cur[f]] == n) || rem < abs(x[v[f][cur[f]]] - p)) {
                            int tmp = 0;
                            if (f) tmp = upper_bound(x.begin(), x.end(), p + rem) - x.begin();
                            else tmp = lower_bound(x.begin(), x.end(), p - rem) - x.begin();
                            if (f) b += pre.calc(v[f][cur[f] - 1], tmp);
                            else b += pre.calc(tmp, v[f][cur[f] - 1] + 1);
                        } else {
                            if (f) b += pre.calc(v[f][cur[f] - 1], v[f][cur[f]]);
                            else b += pre.calc(v[f][cur[f]] + 1, v[f][cur[f] - 1] + 1);
                        }
                    }
                    if (v[f].empty()) break;
                    rem -= abs(x[v[f][cur[f]]] - p), p = x[v[f][cur[f]]];
                }
                return b;
            }(b, p, rem, {tmp ? l[tmp - 1] : vector<int>(), r[tmp]});
            if (_ != q - 1) cout << " ";
        }
        cout << "\n";
    };

    int _;
    cin >> _ >> _;
    while (_--) solve();

    return 0;
}