#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int N=5100;
constexpr int mod=1e9+7;
int c,T;
int a[N],b[N];
int n,q;
map<ll,int> mp;
ll ans;
ll qpow(ll x,ll y){
    ll r=1;
    while(y){
        if(y&1) r=r*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return r;
}
inline ll sol(){
    ll sum=0;
    for(int i=1;i<=n;++i){
        sum*=10;
        sum+=a[i];
    }
    return sum;
}
inline void dfs(){
    mp[sol()]++;
    ll sum=0;
    for(int i=1;i<=n;++i){
        b[i]=a[i];
        sum+=a[i];
    }
    ans=ans+qpow(q,sum);
    ans%=mod;
    for(int len=1;len<=n;++len){
        for(int l=1;l+len-1<=n;++l){
            int r=l+len-1;
            for(int kk=l;kk<=r;++kk){
                for(int k=l;k<=r;++k) a[k]=kk;
                if(!mp[sol()]) dfs();
                for(int k=l;k<=r;++k) a[k]=b[k];
            }
        }
    }
}
inline void solve1(){
    while(T--){
        ans=0;
        mp.clear();
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        dfs();
        cout<<ans<<'\n';
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    solve1();
}