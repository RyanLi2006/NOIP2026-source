#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn  = 5050;
const ll mod = 1e9+7;
int c,t,n,p;
int a[maxn],b[maxn],cnt,ans;
ll qp(ll a,ll b){
    ll res = 1;
    while (b!=0){
        if (b&1){
            res = res*a%mod;
        }
        a = a*a%mod;
        b>>=1;
    }
    return res;
}
ll dfs(int pos,int x){
    ll cnt1 = x;
    for (int i=1;i<=n;i++){
        if (a[pos+1]<x) continue;
        cnt1 += dfs(pos+1,i);
    }
    return cnt1;
}
void solve(){
    cin>>n>>p;
    for (int i=1;i<=n;i++){
        cin>>a[i];
    }
    for (int i=1;i<=n;i++){
        cnt = 0;
        cnt += dfs(1,i);
        ans = ans+qp(p,cnt)%mod;
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}

