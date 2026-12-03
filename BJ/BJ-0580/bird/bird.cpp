#include <bits/stdc++.h>
using namespace std;
constexpr int mod_prime = 1e9 + 7;
template<typename T> constexpr int mod(T x) { return (x % mod_prime + mod_prime) % mod_prime; }
constexpr int qpow(long long a, int b) {
    a %= mod_prime;
    long long ret = 1;
    for(; b; b >>= 1, a = mod(a * a)) {
        if (b & 1) {
            ret *= a;
            ret %= mod_prime;
        }
    }
    return ret;
}
void dfs(int n, vector<vector<int>>& arrays, vector<int>& order, vector<int> arr, int x) {
    if (find(arrays.begin(), arrays.end(), arr) == arrays.end()) {
        arrays.emplace_back(arr);
    }
    if (x == n) {
        return;
    }
    auto cur = order[x];
    vector<int> nxt;
    for (int l = 0; l <= cur; ++l) {
        for (int r = cur; r < n; ++r) {
            nxt = arr;
            for (int i = l; i <= r; ++i) {
                nxt[i] = cur;
            }
            dfs(n, arrays, order, nxt, x + 1);
        }
    }
}
void solve() {
    int n, p;
    cin >> n >> p;
    vector<int> a(n);
    for (auto& val : a) {
        cin >> val;
        --val;
    }
    vector<int> order(n);
    vector<vector<int>> arrays;
    iota(order.begin(), order.end(), 0);
    do {
        dfs(n, arrays, order, a, 0);
    } while (next_permutation(order.begin(), order.end()));
#ifdef lyt
    cerr << "finished dfs.\n";
#endif
    int ans = 0;
    for (auto& val : arrays) {
        for (auto& ele : val) {
            ++ele;
        }
#ifdef lyt
        for (auto ele : val) {
            cerr << ele << ' ';
        }
        cerr << '\n';
#endif
        auto sum = accumulate(val.begin(), val.end(), 0);
        ans = mod(ans + qpow(p, sum));
    }
    cout << ans << '\n';
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}