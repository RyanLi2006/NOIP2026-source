#include <bits/stdc++.h>
#define int long long
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back

using namespace std;

const int inf=(sizeof(int)==4?0x3f3f3f3f:0x3f3f3f3f3f3f3f3f);
const int maxn=520;
const int mod=1e9+7;

template<typename T>void chkmin(T&a,const T&b){    a=(a<b?a:b);}
template<typename T>void chkmax(T&a,const T&b){    a=(a>b?a:b);}

// int a[maxn],x[maxn],s[maxn];
// int s0[20][maxn],s1[20][maxn];

int fpow(int a,int b){
    int r=1;
    for(int t=a;b;t=t*t%mod,b>>=1)   if(b&1) (r*=t)%=mod;
    return r;
}

int a[maxn],su[maxn];
int f[maxn][maxn][maxn];    // [i,l-1] xie [l,r] , end not l, quan bu xie
int g[maxn],pw[maxn*maxn];
int tmp[maxn],aa=0;
set<int> see;
int n,p;
void dfs(int p){
    int ha=0;
    rep(i,1,n,1)    (ha=ha*(n+2)+tmp[i])%=mod;
    // rep(i,1,n,1)    cerr<<tmp
    if(see.count(ha))   return ;
        int su=0;rep(i,1,n,1)   su+=tmp[i];
    (aa+=pw[su])%=mod;
    see.insert(ha);
    int qwq[10];
    rep(x,1,n,1)    qwq[x]=tmp[x];
    rep(x,1,n,1)    rep(l,1,x,1)    rep(r,x,n,1){
        rep(i,l,r,1)    tmp[i]=x;
        dfs(p+1);
        rep(i,l,r,1)    tmp[i]=qwq[i];
    }
}

int cid;

void solve(){
    cin>>n>>p;
    pw[0]=1;
    rep(i,1,n*n,1)  pw[i]=pw[i-1]*p%mod;
    rep(i,1,n,1)    cin>>a[i],su[i]=su[i-1]+a[i],tmp[i]=a[i];
    if(n<=6 && cid){
        aa=0;see.clear();
        dfs(1);
        cout<<aa<<'\n';
        return ;
    }
    // rep(i,1,n,1)    g[i][i]=(a[i]==i?1:2);
    // g[1]=1;
    // memset(f,0,sizeof(f));
    rep(i,1,n,1)    rep(j,1,n,1)    f[i][j][j-1]=1;
    rep(i,1,n,1)    rep(l,i,n,1)    rep(r,l,n,1)    {
        // if(l==r){    f[i][l][r]=i-l+1;continue ;}
        // per(j,r,l,1)    (g[j]=fpow(l,r-j+1))%=mod;
        g[r+1]=1;
        int ss=0;
        rep(j,i,l-1,1)  (ss+=pw[j]);f[i][l][r]=fpow(ss,r-l+1);
        rep(j,l,r,1)    g[j]=0;
        per(j,r,l,1)    rep(y,j+1,r,1)    rep(t,y+1,r,1)    (g[j]+=g[t+1]*f[y][y][t]%mod*pw[l*(y-j)])%=mod;
        rep(t,l,r,1)    (f[i][l][r]+=f[i][l][t-1]*g[t])%=mod;
    }
    cout<<f[1][1][2]<<'\n';
    rep(i,0,n+1,1)  g[i]=0;
    g[0]=1;
    rep(i,1,n,1){
        rep(t,0,i-1,1)    rep(l,t+1,i,1)  rep(r,l-1,i,1){
            (g[i]+=g[t]*fpow(p,su[l-1]-su[t])%mod*f[l][l][r]%mod*fpow(p,l*(i-r)))%=mod,assert(l-1>=t);
            // cerr<<"!!"<<t<<" "<<g[t]<<" "<<l<<" "<<r<<" "<<g[i]<<endl;
        }
        rep(t,0,i-1,1)    (g[i]+=g[t]*fpow(p,su[i]-su[t]));
        // rep(j,0,i,1)    (g[i]+=f[1][1][j]*fpow(p,i-j))%=mod;
    }
    cout<<g[n]<<'\n';
    // rep(len,2,n,1)  rep(l,1,n-len+1,1){
        // int r=l+len-1;
        // g_{l,r}
        
    // }
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin>>cid>>T;
    while(T--)  solve();
    return 0;
}