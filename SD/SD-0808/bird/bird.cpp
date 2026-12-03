#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll M = 1e9 + 7,M1 = 998244353,M2 = 1e9 + 9;
ll c,t,n,p,a[5009],s[5009],ans;
ll qp(ll a,ll b,ll m){
    ll ans = 1;
    for(;b;b >>= 1){
        if((b & 1)){
            ans *= a;
            ans %= m;
        }
        a *= a;
        a %= m;
    }
    return ans;
}
map <pair <int,int> ,bool> m;
void dfs1(int x,int b,bool is){
    if(x == n + 1){
        ll h1 = 517,h2 = 711,sum = 0;
        for(int i = 1;i <= n;i++){
            h1 = (h1 * 131 + s[i]) % M1;
            h2 = (h2 * 13331 + s[i]) % M2;
            sum += s[i];
        }
        if(m[make_pair(h1,h2)])return;
        m[make_pair(h1,h2)] = 1;
        ans += qp(p,sum,M);
        return;
    }
    if(x == -1 || b < x){
        s[x] = a[x];
        dfs1(x + 1,-1,0);
        if(is){
            s[x] = s[x - 1];
            dfs1(x + 1,-1,1);
        }
    }
    for(int i = x;i <= n;i++){
        s[x] = i;
        dfs1(x + 1,i,1);
    }
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        m.clear();
        dfs1(1,-1,0);
        cout << ans << '\n';
        ans = 0;
    }
    return 0;
}