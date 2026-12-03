#include<bits/stdc++.h>
#include<bits/extc++.h>
#define endl '\n'
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
const int mod=1e9+7;
long long qpow(long long base,long long power=mod-2){
    long long res=1;
    while(power){
        if(power&1)
            (res*=base)%=mod;
        (base*=base)%=mod;
        power>>=1;
    }
    return res;
}
int tid;
int n,p,a[5005],ed[5005];
cc_hash_table<long long,bool>mp;
long long P[5005],ans=0;
void dfs(int pos,int sum,long long mask){
    if(pos>n){
        if(!mp[mask])
            (ans+=qpow(p,sum))%=mod,mp[mask]=true;
        return;
    }
    dfs(pos+1,sum,mask);
    for(int i=1;i<=n;i++){
        vector<int>tt(n+1);
        for(int t=1;t<=n;t++)
            tt[t]=ed[t];
        for(int l=i;l>=1;l--){
            sum+=i-ed[l],((mask+=P[l-1]*(i-ed[l])%mod)+=mod)%=mod,ed[l]=i;
            for(int r=i;r<=n;r++){
                sum+=i-ed[r],((mask+=P[r-1]*(i-ed[r])%mod)+=mod)%=mod,ed[r]=i;
                dfs(pos+1,sum,mask);
            }
            for(int r=i;r<=n;r++)
                sum+=tt[r]-ed[r],((mask+=P[r-1]*(tt[r]-ed[r])%mod)+=mod)%=mod,ed[r]=tt[r];
        }
        for(int l=1;l<=i;l++)
            sum+=tt[l]-ed[l],((mask+=P[l-1]*(tt[l]-ed[l])%mod)+=mod)%=mod,ed[l]=tt[l];
    }
    return;
}
void main_init(){
    cin>>tid;
    return;
}
void solve(){
    ans=0,mp.clear();
    cin>>n>>p;
    int sum=0;
    long long t=0;
    P[0]=1;
    for(int i=1;i<=n;i++)
        cin>>a[i],ed[i]=a[i],sum+=a[i],(((t*=(n+1))%=mod)+=a[i])%=mod,P[i]=P[i-1]*(n+1)%mod;
    dfs(1,sum,t);
    cout<<ans<<endl;
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    main_init();
    int T=1;
    cin>>T;
    while(T--)
        solve();
    return 0;
}