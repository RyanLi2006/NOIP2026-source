#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int C, t;
int n, res, p;
int a[5005], b[5005], c[5005];
int ans[5005];
bool vis[5005];
map<string, int> mp;
inline int quickpow(int base, int x) {
    int ss = 1;
    while(x) {
        if(x % 2)   ss = (ss * base) % mod;
        base = (base * base) % mod;
        x /= 2;
    }
    return ss;
}
void check(int cur) {
    if(cur == n + 1) {
        string s = "";
        for(int i = 1; i <= n; i ++)
            s += (b[i] + '0');
        if(mp[s] != 999) {
            mp[s] = 999;
            int sum = 0;
            for(int i = 1; i <= n; i ++)
                sum += b[i];
            res = (res + quickpow(p, sum)) % mod;
        }
        return ;
    }
    if(cur == 1)
        for(int i = 1; i <= n; i ++)
            b[i] = a[i];
    check(cur + 1);//no choose
    for(int l = 1; l <= ans[cur]; l ++)
        for(int r = ans[cur]; r <= n; r ++) {
            for(int j = l; j <= r; j ++)
                c[j] = b[j];
            for(int j = l; j <= r; j ++)
                b[j] = ans[cur];
            check(cur + 1);//choose
            for(int j = l; j <= r; j ++)
                b[j] = c[j];
        }
    return ;
}
void dfs(int cur) {
    if(cur == n + 1) {
        check(1);
        return ;
    }
    for(int i = 1; i <= n; i ++) {
        if(vis[i])  continue;
        vis[i] = true;
        ans[cur] = i;
        dfs(cur + 1);
        vis[i] = false;
    }
    return ;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> C >> t;
    if(C <= 2) {
        while(t --) {
            cin >> n >> p;
            res = 0;
            mp.clear();
            for(int i = 1; i <= n; i ++)
                cin >> a[i];
            dfs(1);
            cout << res << "\n";
        }        
    }
    return 0;
}