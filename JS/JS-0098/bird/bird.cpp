#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int len=5e3+5,mod=1e9+7;
int c,T,n,p,a[len],o[len],l[len],r[len],tmp[len];
ll ans;
bool f[len];
map<ll,int> mp;
ll qpow(ll b,ll pi){
    ll res=1;
    while(pi){
        if(pi%2) res=res*b%mod;
        b=b*b%mod;
        pi/=2;
    }
    return res;
}
void dfs2(int dep){
    if(dep==n+1){
        for(int i=1;i<=n;i++){
            tmp[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            int ti=o[i];
            for(int j=l[ti];j<=r[ti];j++){
                tmp[j]=ti;
            }
        }
        ll s=0,tp=0;
        for(int i=1;i<=n;i++){
            s+=tmp[i];
            tp=tp*10+tmp[i]+1;
        }
        if(mp[tp]==T+1) return;
        mp[tp]=T+1;
        ans+=qpow(p,s);
        ans%=mod;
        return;
    }
    for(int i=1;i<=dep;i++){
        l[dep]=i;
        for(int j=dep;j<=n;j++){
            r[dep]=j;
            dfs2(dep+1);
        }
    }
    l[dep]=0;
    r[dep]=0;
    dfs2(dep+1);
}
void dfs(int dep){
    if(dep==n+1){
        dfs2(1);
        return;
    }
    for(int i=1;i<=n;i++){
        if(!f[i]){
            f[i]=1;
            o[dep]=i;
            dfs(dep+1);
            f[i]=0;
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
