#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5005,mod=1e9+7;
ll c,t,n,p,a[N],dp[N][N],s[N],ans;
vector<ll>g;
map<vector<ll>,ll>ss;
ll qpow(ll x,ll y){
    if(y==0)return 1;
    if(y==1)return x;
    ll xx=qpow(x,y>>1);
    if(y&1)return xx*xx%mod*x%mod;
    return xx*xx%mod;
}
void dfs(ll step){
    if(ss[g]>0)return;
    ss[g]=1;
    ll sum=0;
    for(ll i=1;i<=n;i++){
        sum+=g[i];
        // cout<<g[i]<<' ';
    }
    // cout<<'\n';
    ans+=qpow(p,sum);
    for(ll i=1;i<=n;i++){
        for(ll j=i;j<=n;j++){
            for(ll k=i;k<=j;k++){
                for(ll xx=i;xx<=j;xx++){
                    g[xx]=k;
                }
            }
            // cout<<"in ss:\n";
            // for(auto v:ss){
            //     auto u=v.first;
            //     for(auto ff:u)cout<<ff<<" ";
            //     cout<<'\n';
            // }cout<<"----\n";
            // cout<<"step:"<<step<<'\n';
            // for(ll k=1;k<=n;k++)cout<<g[k]<<" ";
            // cout<<'\n';
            // cout<<ss[g]<<'\n';
            dfs(step+1);
            for(ll k=i;k<=j;k++){
                for(ll xx=i;xx<=j;xx++){
                    g[xx]=a[xx];
                }
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        g.clear();
        for(ll i=1;i<=n;i++){
            cin>>a[i];
            g.emplace_back(a[i]);
            s[i]=s[i-1]+a[i];
        }
        ss.clear();
        ans=0;
        dfs(0);
        cout<<ans<<'\n';
    }
    return 0;
}