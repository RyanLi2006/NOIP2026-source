#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define int long long
const int mod=1e9+7;
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
vector<tuple<int,int,int>> op;
map<vector<int>,int> mp;
vector<int> a;
int m,n,p;
void dfs(int u,vector<int> b){
    if(u==n+1) {mp[b]=qpow(p,accumulate(b.begin(),b.end(),0ll));return;}
    for(auto w:op){
        auto c=b;
        for(int i=get<0>(w);i<=get<1>(w);i++) c[i]=get<2>(w);
        dfs(u+1,c);
    }
    dfs(u+1,b);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        a.resize(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        op.clear();
        mp.clear();
        for(int l=1;l<=n;l++){
            for(int r=1;r<=n;r++){
                for(int x=l;x<=r;x++) 
                op.push_back({l,r,x});
            }
        }
        m=op.size();
        dfs(1,a);
        int ans=0;
        for(auto &[_,val]:mp) (ans+=val)%=mod;
        cout<<ans<<'\n';
    }
}