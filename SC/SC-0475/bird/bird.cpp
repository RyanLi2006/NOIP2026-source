#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010, mod = 1e9 + 7;

map<vector<int>, int> mp;
int n;
void dfs(vector<int> a) {
    if(mp.count(a)) return;
    mp[a] = 1;
    for(int l = 1; l <= n; l++) {
        for(int r = l; r <= n; r++) {
            for(int c = l; c <= r; c++) {
                vector<int> b = a;
                for(int i = l; i <= r; i++) {
                    b[i] = c;
                }
                dfs(b);
            }
        }
    }
}

int fpow(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = res * x % mod;
        x = x * x % mod;
        y /= 2;
    }
    return res;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int cid, T; cin >> cid >> T;
    while(T --) {
        int p; cin >> n >> p;
        vector<int> a (n + 1, 0);
        for(int i = 1; i <= n; i++) cin >> a[i];
        dfs(a);
        int ans = 0;
        for(auto [v, tmp] : mp) {
            int sum = 0;
            for(auto num : v) {
                sum += num;
            }
            ans += fpow(p, sum);
            ans %= mod;
        }
        cout << ans % mod << "\n";
        mp.clear();
    }
    return 0;
}