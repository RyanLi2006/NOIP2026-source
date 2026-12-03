#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define d(x) cout<<"# "<<x<<" ";
const ll mod=1000000007;
ll n,p,a[5005],a_[5005],ans[10000005];
ll qpow(ll a,ll b){
    ll base=a,ans=1;
    while(b){
        if(b&1) ans=ans*base%mod;
        base=base*base%mod;
        b>>=1;
    }
    return ans;
}
ll hsh(){
    ll res=0;
    for(int i=1,bs=1;i<=n;++i,bs*=(n+1)){
        res+=bs*a[i];
    }
    return res;
}
void rehsh(int h){
    for(int i=1;i<=n;++i){
        a[i]=h%(n+1);
        h/=(n+1);
    }
}
void dfs(int h){
    rehsh(h);
    for(int i=1;i<=n;++i){
        ans[h]+=a[i];
        a_[i]=a[i];
    }
    ans[h]=qpow(p,ans[h]);
    for(int i=1;i<=n;++i){
        for(int j=i;j<=n;++j){
            for(int k=i;k<=j;++k){
                for(int l=i;l<=j;++l){
                    a[l]=k;
                }
                ll p=hsh();
                if(!ans[p]) dfs(p);
                rehsh(h);
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    dfs(hsh());
    ll cnt=0;
    for(int i=0;i<=10000000;++i){
        cnt+=ans[i];
        cnt%=mod;
        ans[i]=0;
    }
    cout<<cnt<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
}
