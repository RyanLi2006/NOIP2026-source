#include <bits/stdc++.h>
using namespace std;

const int N = 5010, P = int(1e9) + 7;

set<vector<int>> st;

int Pow(int x, int y) {
    int res = 1;
    for (; y > 0; y >>= 1, x = 1ll * x * x % P)
        if (y & 1) res = 1ll * res * x % P;
    return res;
}
void Solve() {
    int n, p;
    cin >> n >> p;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    st.clear();
    st.insert(a);
    queue<vector<int>> q;
    q.push(a);
    while (!q.empty()) {
        auto f = q.front();
        q.pop();
        // for (int i : f) cout << i << ' ';
        // cout << '\n';
        for (int i = 1; i <= n; i++) {
            auto to = f;
            for (int j = i; j <= n; j++) {
                to[j] = i;
                if (!st.count(to)) {
                    // cout << i << ' ' << j << '\n';
                    // cout << "trans:\n";
                    // for (int i : f) cout << i << ' ';
                    // cout << '\n';
                    // for (int i : to) cout << i << ' ';
                    // cout << '\n';
                    st.insert(to);
                    q.push(to);
                }
            }
            to = f;
            for (int j = i; j >= 1; j--) {
                to[j] = i;
                if (!st.count(to)) {
                    // cout << i << ' ' << j << '\n';
                    // cout << "trans:\n";
                    // for (int i : f) cout << i << ' ';
                    // cout << '\n';
                    // for (int i : to) cout << i << ' ';
                    // cout << '\n';
                    st.insert(to);
                    q.push(to);
                }
            }
        }
    }
    int res = 0;
    for (auto i : st) {
        int sum = 0;
        for (int j : i) sum += j;
        // for (int j : i) cout << j << ' ';
        // cout << '\n';
        res = (res + Pow(p, sum)) % P;
    }
    cout << res << '\n';
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) Solve();

    return 0;
}