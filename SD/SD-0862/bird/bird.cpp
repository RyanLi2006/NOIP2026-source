#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5, kM = 1e9 + 7;

int c, t, n, p, a[N], col[N];
set<vector<int>> alst;
vector<int> tmp;

int ksm(int a, int b) {
    int res = 1;
    for (; b; b >>= 1) {
        if (b & 1) res = 1ll * res * a % kM;
        a = 1ll * a * a % kM;
    }
    return res;
}

void dfs(int c) {
    if (c == n + 1) {
        alst.insert(tmp);
        return;
    }
    dfs(c + 1);
    for (int l = 1; l <= col[c]; l++) {
        for (int r = col[c]; r <= n; r++) {
            vector<int> hg = tmp;
            for (int k = l; k <= r; k++) {
                tmp[k] = col[c];
            }
            dfs(c + 1);
            tmp = hg;
        }
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    for (cin >> c >> t; t--;) {
        cin >> n >> p;
        tmp.clear();
        alst.clear();
        tmp.emplace_back(0);
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            tmp.emplace_back(a[i]);
            col[i] = i;
        }
        do {
            dfs(1);
        } while (next_permutation(col + 1, col + n + 1));
        int ans = 0;
        for (auto i : alst) {
            int sum = 0;
            for (int j : i) {
                sum = (sum + j) % (kM - 1);
            }
            ans = (ans + ksm(p, sum)) % kM;
        }
        cout << ans << '\n';
    }
    return 0;
}
