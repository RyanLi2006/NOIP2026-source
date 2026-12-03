#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7,N=5005;
ll qp(ll x,ll y){
    ll ret=1;
    while(y){
        if(y&1) (ret*=x)%=mod;
        (x*=x)%=mod;y>>=1;
    }
    return ret;
}
ll ct,T,n,a[N],p,ans,b[N];
void dfs(int x){
    if(x>n){
        bool fl=1;
        if(!fl) return ;
        ll sum=0;
        for(int i=1;i<=n;i++) sum+=b[i];
        (ans+=qp(p,sum))%=mod;
        return ;
    }
    for(int i=1;i<=n;i++) b[x]=i,dfs(x+1);
    if(!a[x]) b[x]=0,dfs(x+1);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>ct>>T;
    while(T--){
        cin>>n>>p;ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);cout<<ans<<'\n';
    }
    return 0;
}