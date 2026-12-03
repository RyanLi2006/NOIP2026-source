#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5005;
ll a[N];
ll sum[N*N],ans=0;
ll n,p;
void dfs(ll now,ll num){
    if(now==n+1){
        ans=(ans+sum[num])%mod;
        return;
    }
    int i;
    if(a[now])i=1;
    else i=0;
    for(;i<=n;i++){
        dfs(now+1,num+i);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        sum[0]=1;
        for(int i=1;i<=n*n;i++)sum[i]=(sum[i-1]*p)%mod;
        dfs(1ll,0ll);
        cout<<ans<<"\n";
    }
    return 0;
}