#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10, mod = 1e9 + 7;
int n, p, ans, a[N], b[N], flag[N];
vector<int> g;
set<vector<int>> f;
int qp(int x, int y) {
    int res = 1;
    if(!y) return 1ll;
    while(y) {
        if(y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
void xfs(int pos) {
    if(pos == n + 1) {
        vector<int> tmp; tmp.clear();
        for(int i = 1; i <= n; i++) tmp.push_back(b[i]);
        f.insert(tmp);
        return ;
    }
    for(auto it : g) {
        xfs(pos + 1);
        for(int i = it; i >= 1; i--) {
            for(int j = it; j <= n; j++) {
                vector<int> pre; pre.clear();
                for(int k = i; k <= j; k++) {
                    pre.push_back(b[k]);
                    b[k] = it;
                }
                xfs(pos + 1);
                for(int k = i; k <= j; k++) b[k] = pre[k - i];
            }
        }
    }
}
void dfs(int pos) {
    if(pos == n + 1) {
        for(int i = 1; i <= n; i++) b[i] = a[i];
        xfs(1);
        return ;
    }
    for(int i = 1; i <= n; i++) {
        if(flag[i]) continue;
        g.push_back(i);
        flag[i] = 1;
        dfs(pos + 1);
        flag[i] = 0;
        g.pop_back();
    }
    return ;
}
void work() {
    ans = 0;
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(n == 1) {
        if(a[1] == 1) cout << p << "\n";
        else cout << p + 1 << "\n";
        return ;
    }
    if(n <= 6) {
        for(int i = 1; i <= n; i++) flag[i] = 0;
        dfs(1);
        for(auto it : f) {
            int sum = 0;
            if(it.size() != n) continue;
            for(auto val : it) sum += val;
            ans = (ans + qp(p, sum)) % mod;
        }
        cout << ans << "\n";
        return ;
    }
    return ;
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t; cin >> c >> t;
    while(t--) work();
    return 0;
}