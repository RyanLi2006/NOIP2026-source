#include <iostream>
#include <map>
#include <string>
#define int long long
#define MOD 1000000007
using namespace std;
map<string, int> mp; int n, p, ans;
int qp(int d, int z) {
    if(z == 0) return 1;
    int t = qp(d, z >> 1);
    if(z & 1) return (((t * t) % MOD) * d) % MOD;
    else return t * t % MOD;
}
void dfs(string s) {
    int sm = 0;
    for(int i = 1; i <= n; i++) sm += s[i]/*, cerr << (char)(s[i] + '0')*/; //cerr << '\n';
    ans += qp(p, sm), ans %= MOD;
    for(int i = 1; i <= n; i++) {
        for(int l = i; l >= 1; l--) {
            for(int r = i; r <= n; r++) {
                string ns = s;
                for(int j = l; j <= r; j++) ns[j] = i;
                if(mp.count(ns) == 0) mp[ns] = 1, dfs(ns);
                else continue;
            }
        }
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int testcase, T;
    cin >> testcase >> T;
    while(T--) {
        cin >> n >> p; string init = "g";
        for(int i = 1; i <= n; i++) {
            int t; cin >> t;
            init.append("1"); init[i] = t;
        }
        mp.clear(); ans = 0;
        mp[init] = 1;
        dfs(init);
        cout << ans << '\n';
    }
    return 0;
}