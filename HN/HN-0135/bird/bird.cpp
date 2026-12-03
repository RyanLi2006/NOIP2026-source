// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 5e3 + 5;
const LL kP = 1e9 + 7;

LL cT, T = 1, n, p[kMaxN], a[kMaxN], ans;
map<vector<int>, bool> mp;

void DFS(vector<int> f, LL ret = 0) {
    if (mp.count(f)) {
        return;
    }
    mp[f] = 1;
    for (int i : f) {
        ret += i;
    }
    (ans += p[ret]) %= kP;
    for (int i = 1; i <= n; i++) {
        for (int l = 1; l <= i; l++) {
            for (int r = i; r <= n; r++) {
                vector<int> g = f;
                for (int p = l; p <= r; p++) {
                    g[p] = i;
                }
                DFS(g);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    for (cin >> cT >> T; T; T--, ans = 0, mp.clear()) {
        cin >> n >> p[1], p[0] = 1;
        vector<int> tmp = {0};
        for (int i = 1; i <= n; i++) {
            cin >> a[i], tmp.push_back(a[i]);
        }
        for (int i = 2; i <= n * n; i++) {
            p[i] = p[i - 1] * p[1] % kP;
        }
        DFS(tmp), cout << ans << '\n';
    }
    return 0;
}