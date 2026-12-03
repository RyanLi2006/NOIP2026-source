#include<iostream>
#include<set>
using namespace std;
typedef long long ll;
#ifndef DEBUG
#define endl '\n'
#endif // DEBUG
void solve(int);
int main() {
#ifndef DEBUG
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
#endif
    int c,t;
    cin>>c>>t;
    while(t--) solve(c);
}
int const N=200005;
ll a[N];
ll const MOD=1e9+7;
int n;
ll p;
set<ll> mp;
ll qpow(ll a,ll b) {
    ll r=1;
    while(b) {
        if(b&1) r=r*a%MOD;
        a=a*a%MOD,b>>=1;
    }
    return r;
}
ll cnt[10005]={};
ll ans;
void dfs(ll h) {
    mp.insert(h);
    int s=0;
    for(int i=1;i<=n;i++) s+=a[i];
    ans=(ans+qpow(p,s))%MOD;
    cnt[s]++;
    ll b[15]={};
    for(int i=1;i<=n;i++) {
        for(int j=i;j<=n;j++) {
            for(int k=i;k<=j;k++) {
                for(int p=1;p<=n;p++) b[p]=(i<=p&&p<=j?k:a[p]);
                ll hsh=0;
                for(int p=1;p<=n;p++) hsh=1ll*hsh*(n+1)+b[p];
                if(mp.count(hsh)) continue;
                for(int p=1;p<=n;p++) swap(a[p],b[p]);
                dfs(hsh);
                for(int p=1;p<=n;p++) swap(a[p],b[p]);
            }
        }
    }
}

void solve(int c) {
    mp.clear(); ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=0;i<=n*n;i++) cnt[i]=0;
    ll b[15]={};
    for(int p=1;p<=n;p++) b[p]=a[p];
    for(int p=1;p<=n;p++) b[p]+=1ll*b[p-1]*(n+1);
    dfs(b[n]);
    cout<<ans<<endl;
//    for(int i=0;i<=n*n;i++) cout<<cnt[i]<<' ';
//    cout<<endl;
}
