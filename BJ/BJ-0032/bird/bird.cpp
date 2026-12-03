#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<ll,int> pli;
typedef pair<ll,ll> pll;
template<typename T>
void chkmin(T &x,const T &y){x=min(x,y);}
template<typename T>
void chkmax(T &x,const T &y){x=max(x,y);}
const int inf=0x3f3f3f3f;
const ll infll=0x3f3f3f3f3f3f3f3f;
const int MOD=1'000'000'007;
void add(int &x,int y){
    x+=y;
    if(x>=MOD) x-=MOD;
}
int add2(int x,int y){
    add(x,y);
    return x;
}
int qpow(int a,ll b){
    int mul=1;
    for(;b;b>>=1,a=(ll)a*a%MOD) if(b&1) mul=(ll)mul*a%MOD;
    return mul;
}
const int N=85;
int n,p,a[N],pw[N*N];
int f[N][N],g[N][N][N],h[N][N],ans[N];
void __INIT__(){}
void __SOLVE__(){
    scanf("%d%d",&n,&p);
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=(ll)p*pw[i-1]%MOD;
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    for(int i=1;i<=n;i++){
        h[i][i]=f[i][i]=pw[i];
        for(int b=0;b<=n;b++) g[i][i][b]=f[i][i];
        g[i][i][i]=0;
    }
    for(int l=n;l>=1;l--){
        for(int r=l+1;r<=n;r++) h[l][r]=0;
        for(int b=l;b<=n;b++){
            for(int r=l+1;r<=n;r++){
                if(b>r){
                    f[l][r]=0;
                    continue;
                }
                f[l][r]=add2(f[l][r-1],pw[(r-l+1)*b]);
                for(int k=l;k<r;k++) add(f[l][r],(ll)f[l][k]*g[k+1][r][b]%MOD);
                add(h[l][r],f[l][r]);
            }
        }
        for(int b=0;b<=n;b++){
            for(int r=l+1;r<=n;r++){
                g[l][r][b]=h[l][r];
                for(int k=l;k<r;k++) add(g[l][r][b],MOD-(ll)g[l][k][b]*h[k+1][r]%MOD);
                if(l<=b&&b<=r) add(g[l][r][b],MOD-(ll)pw[b]*h[l+1][r]%MOD);
            }
        }
    }
    // for(int l=1;l<=n;l++){
    //     for(int r=l;r<=n;r++) printf("%d ",h[l][r]);
    //     printf("\n");
    // }
    ans[0]=1;
    for(int i=1;i<=n;i++){
        ans[i]=ans[i-1];
        for(int j=0;j<i;j++) add(ans[i],(ll)ans[j]*g[j+1][i][0]%MOD);
    }
    printf("%d\n",ans[n]);
}
int main(){
    #ifndef JZQ
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif
    int T=1;
    scanf("%*d%d",&T);
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}