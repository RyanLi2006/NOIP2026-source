#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MOD=1e9+7;
ll n,p,a[5010],ans;
ll cho[5010];
ll qpow(ll a,ll k){
    ll res=1;
    while(k){
        if(k&1)res=res*a%MOD;
        k>>=1;
        a=a*a%MOD;
    }
    return res;
}
void check(){
    bool ifc[20]={};
    for(ll i=1;i<=n;i++){
        if(a[i]==cho[i]){
            ifc[i]=1;
        }
        if(cho[i]==i){
            ifc[i]=1;
            ll l=i-1,r=i+1;
            while(l>=1&&cho[l]==i){
                ifc[l]=1;
                l--;
            }
            while(r<=n&&cho[r]==i){
                ifc[r]=1;
                r++;
            }
        }
        else if(ifc[i]){
            ll l=i-1,r=i+1;
            while(l>=1&&cho[l]==cho[i]){
                ifc[l]=1;
                l--;
            }
            while(r<=n&&cho[r]==cho[i]){
                ifc[r]=1;
                r++;
            }
            while(l>=1&&cho[l]==i){
                ifc[l]=1;
                l--;
            }
            while(r<=n&&cho[r]==i){
                ifc[r]=1;
                r++;
            }
        }
    }
    for(ll i=1;i<=n;i++){
        if(ifc[i]==0)return;
    }
    ll sum=0;
    for(ll i=1;i<=n;i++){
        sum+=cho[i];
    }
    ans=(ans+qpow(p,sum))%MOD;
}
void dfs(ll dep){
    if(dep==n){
        check();
        return;
    }
    for(ll i=0;i<=n;i++){
        cho[dep+1]=i;
        dfs(dep+1);
    }
}
void solve2(){
    cin>>n>>p;
    for(ll i=1;i<=n;i++)cin>>a[i];
    ans=0;
    dfs(0);
    cout<<ans<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    ll C,T;cin>>C>>T;
    while(T--)solve2();
    return 0;
}