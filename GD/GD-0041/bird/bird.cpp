#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5010;
constexpr int P = 1000000007;
inline int add(int x, int y) { if (x + y >= P) return x + y - P; return x + y; }
inline int sub(int x, int y) { if (x - y < 0) return x - y + P; return x - y; }
inline int mul(int x, int y) { return 1ll * x * y % P; }
inline void Add(int &x, int y) { x = add(x, y); }
inline void Sub(int &x, int y) { x = sub(x, y); }
inline void Mul(int &x, int y) { x = mul(x, y); }
int cid;
int n, p;
int pw[N * N], ans;
set<vector<int>> se;
void dfs(vector<int> a) {
    if (se.count(a)) return ;
    se.insert(a);
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += a[i];
    Add(ans, pw[sum]);
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            for (int x = l; x <= r; x++) {
                auto b = a;
                for (int i = l; i <= r; i++) b[i] = x;
                dfs(b);
            }
        }
    }
}
void solve() {
    cin >> n >> p;
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++) pw[i] = mul(pw[i - 1], p);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    se.clear();
    ans = 0;
    dfs(a);
    cout << ans << "\n";
    // int num = 0;
    // for (auto a : se) {
    //     bool flag = 0;
    //     for (int i = 1; i <= n; i++) if (!a[i]) flag = 1;
    //     if (!flag) {
    //         for (int j = 1; j <= n; j++) cout << a[j] << " ";
    //         cout << "\n";
    //     }
    // }
    // cerr << num << "\n";
}
int main() {
    ios::sync_with_stdio(false), cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T;
    cin >> cid >> T;
    while (T--) solve();
}