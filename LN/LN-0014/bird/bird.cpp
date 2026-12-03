#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
using namespace std;
constexpr int N = 1e6+10,mod = 1e9+7;
int n,p,c;
int a[N];
int pn[N];
int ans;
int b[N];
int last[N];
void dfs(int u,int sum){
    if(u == n + 1){
        (ans += pn[sum]) %= mod;
        return;
    }
    if(!last[u]) dfs(u + 1,sum);
    for(int i = last[u];i <= n;i++){
        int pre = last[i];
        last[i] = u;
        dfs(u + 1,sum + i);
        last[i] = pre;
    }
}
void solve(){
    ans = 0;
    cin>> n >> p;
    for(int i = 1;i <= n;i++) last[i] = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        last[a[i]] = max(last[a[i]],i);
    }
    pn[0] = 1;
    for(int i = 1;i < N;i++) pn[i] = pn[i - 1] * p % mod;
    dfs(1,0);
    cout << ans <<'\n';
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    //*/
    freopen("bird.in","r",stdin);
    //*/
    //*/
    freopen("bird.out","w",stdout);
    //*/
    int _ = 1;
    cin >> c >> _;
    while(_--) solve();
}

