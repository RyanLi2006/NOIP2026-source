#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
int c, t, n, a[5005];
ll p;
ll fstp(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}
ll ans;
int l[4], r[4], b[4], d[4];
bool f[4];
unordered_map<string, bool> mp;
void dfs(int x){
    if(x > n){
        string nw = "";
        for(int i = 1; i <= n; i++)
            b[i] = a[i];
        for(int i = 1; i <= n; i++)
            for(int j = l[i]; j <= r[i]; j++)
                b[j] = d[i];
        b[0] = 0;
        for(int i = 1; i <= n; i++)
            nw = nw + char(b[i] + '0');
        for(int i = 1; i <= n; i++) b[i] += b[i - 1];
        if(!mp.count(nw))
            ans = (ans + fstp(p, b[n])) % MOD;
        mp[nw] = 1;
        return;
    }
    for(int k = 1; k <= n; k++){
        if(f[k]) continue;
        f[k] = 1;
        d[x] = k;
        l[x] = r[x] = 0;
        dfs(x + 1);
        for(int i = 1; i <= k; i++){
            for(int j = k; j <= n; j++){
                l[x] = i;
                r[x] = j;
                dfs(x + 1);
            }
        }
        f[k] = 0;
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while(t--){
        ans = 0;
        mp.clear();
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        if(c == 1){
            dfs(1);
            cout << ans << '\n';
        }
    }
    return 0;
}
