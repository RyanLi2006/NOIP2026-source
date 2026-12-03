#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int mod=1e9+7;
const int B=131;
const int P=998244353;
int n,a[5007],p,res=0;
map<int,bool>vis;
inline int ksm(int a,int b,int mod){
    int res=1;
    while(b){
        if(b&1ll)res=res*a%mod;
        a=a*a%mod;b>>=1ll;
    }
    return res;
}
inline int hsh(){
    int x=0;
    for(int i=1;i<=n;i++)x=(x*B+a[i])%P;
    return x;
}
inline void dfs(){
    if(vis.count(hsh()))return;
    vis[hsh()]=1;
    int s=0;
    for(int i=1;i<=n;i++)s+=a[i];
    (res+=ksm(p,s,mod))%=mod;
    vector<int>tmp={};
    tmp.resize(n+1);
    for(int i=1;i<=n;i++)tmp[i]=a[i];
    for(int l=1;l<=n;l++)
    for(int r=l;r<=n;r++)
    for(int x=l;x<=r;x++){
        for(int i=1;i<=n;i++)a[i]=tmp[i];
        for(int i=l;i<=r;i++)a[i]=x;
        dfs();
    }
}
inline void solve(){
    cin>>n>>p;
    vis={},res=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs();
    cout<<res<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
}