#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
const ll mod=1e9+7;
int c,t,n,a[10],b[10];
ll ans,p,mul[40];
map<ll,bool> mp;
ll qpow(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
ll gethash(int a[]){
    ll sum=0,base=131;
    rep(i,1,n){
        sum=(sum+a[i]*qpow(base,i))%mod;
    }
    return sum;
}
void dfs(int x){
    if(x==n+1){
        ll mask=gethash(a);
        if(mp.count(mask)) return;
        mp[mask]=1;
        int tot=0;
        for(int i=1;i<=n;i++) tot+=a[i];
        ans=(ans+mul[tot])%mod;
        return;
    }
    dfs(x+1);
    int tmp[10];
    rep(i,1,n) tmp[i]=a[i];
    rep(l,1,b[x]){
        rep(r,b[x],n){
            rep(i,l,r) a[i]=b[x];
            dfs(x+1);
            rep(i,1,n) a[i]=tmp[i];
        }
    }
}
void solve1(){
    while(t--){
        cin>>n>>p;
        rep(i,1,n) cin>>a[i];
        mul[0]=1;
        ll pre=1;
        rep(i,1,n*n) mul[i]=mul[i-1]*p%mod;
        rep(i,1,n) pre=pre*i%mod;
        mp.clear();
        ans=0;
        rep(i,1,n) b[i]=i;
        rep(i,1,pre){
            next_permutation(b+1,b+n+1);
            dfs(1);
        }
        cout<<ans<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c<=2) solve1();
    return 0;
}