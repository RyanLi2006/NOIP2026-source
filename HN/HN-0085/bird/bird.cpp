#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)

using namespace std;
const int N=5e3+5,mod=1e9+7;
int qpow(int x,int b){
    int res=1;
    while(b){
        if(b&1) res=res*x%mod;
        x=x*x%mod;b>>=1;
    }
    return res;
}
int fac[N],inv[N];
int s[N][N],A[N];
int n,c,T,p;
int a[N],sum[N*N];
int C(int n,int m){
    if(n>m) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(int n){
    fac[0]=1;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
    inv[N-1]=qpow(fac[N-1],mod-2);
    for(int i=n;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n;j++) {
            s[i][j]=(s[i-1][j]+s[i][j-1]*j)%mod;
        }
    }
}
int b[N];
bool in[N];
bool ck(int l,int r){
    if(l>r) return 1;
    if(l==r) return b[l]==l;
    for(int i=l;i<=r;i++) if(b[i]<l||b[i]>r) return 0;
    bool o=0;
    bool ok=1;int lst=l;
    for(int i=l+1;i<=r;i++) {
        if(b[i]==b[l]) {
            lst=i;
        }
    }  
    if(lst==l) ok&=ck(l+1,r);
    else {
        ok&=(ck(l,lst-1)&ck(lst+1,r));
    }
    o|=ok;
    ok=1,lst=r;
    for(int i=r-1;i>=l;i--) {
        if(b[i]==b[r]) lst=i;
    }
    if(lst==r) ok&=ck(l,r-1);
    else ok&=(ck(l,lst-1)&ck(lst+1,r));
    o|=ok;
    return o;
}
bool cck(int l,int r) {
    if(l>r) return 1;
    if(l==r) return b[l]==a[l]||b[l]==l;
    return ck(l,r);
}
void check(){
    int lst=1;bool ys=0;
    for(int S=1;S<(1<<(n-1));S++) {
        int lst=1;bool nb=1;
        for(int i=1;i<n;i++) {
            if((S>>(i-1))&1) {
                nb&=cck(lst,i);
                lst=i+1;
            }
        }
        nb&=cck(lst,n);
        ys|=nb;
    }
    ys|=cck(1,n);
    if(ys) {
        int res=0;
        // for(int i=1;i<=n;i++) cerr<<b[i]<<' ';cerr<<'\n';
        for(int i=1;i<=n;i++) res+=b[i];
        sum[res]++;
    }
}
void dfs(int now) {
    if(now>n) check();
    else {
        for(int i=(a[now]!=0);i<=n;i++) {b[now]=i;dfs(now+1);}
    }
}

void baoli(){
    dfs(1);
    int res=0;  
    for(int i=0;i<=n*n;i++) {
        (res+=sum[i]*qpow(p,i))%=mod;
        sum[i]=0;
    }
    cout<<res<<'\n';
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(c<=2) baoli();
    else if(c==3) {

    }
    else if(c<=5) {

    }
}
signed main(){
    init(5001);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--) {
        solve();
        // cerr<<"_____________\n";
    }
    return 0;
}