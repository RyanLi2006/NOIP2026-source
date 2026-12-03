// 8pts
#include<bits/stdc++.h>
#define int long long
using namespace std;

const int kMaxN = 5e3 + 5, kM = 1e9 + 7;

int c, T, n, p, ans, a[kMaxN], pw[kMaxN * kMaxN], s[kMaxN * kMaxN];
map<vector<int>, bool> vis;

void dfs(vector<int> a) {
    if(vis[a]) return;
    vis[a] = 1;
    int sum = 0;
    for(int x : a) sum += x;
    s[sum]++;
    // cout << '\n';
    ans = (ans + pw[sum]) % kM;
    ans = (ans % kM + kM) % kM;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j <= i; j++) {
            vector<int> tmp = a;
            for(int k = j; k <= i; k++) tmp[k] = i + 1;
            for(int k = i; k < n; k++) {
                tmp[k] = i + 1;
                dfs(tmp);
            }
        }
    }
}

void solve() {
    cin >> n >> p;
    pw[0] = 1;
    for(int i = 1; i <= n * n; i++) {
        pw[i] = pw[i - 1] * p % kM;
        s[i] = 0;
    }
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    if(n <= 16) {
        // cout << T << '\n';
        vis.clear();
        vector<int> vec;
        for(int i = 1; i <= n; i++) {
            vec.push_back(a[i]);
        }
        ans = 0;
        dfs(vec);
    }
    cout << ans << '\n';
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    for(cin >> c >> T; T; T--) solve();
    return 0;
}

// ulimit -s 262144 && cd ~/HN-0034/bird && g++ -O2 -std=c++14 -Wall -fsanitize=bounds bird.cpp -o bird && time ./bird