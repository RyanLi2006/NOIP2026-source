#include <bits/stdc++.h>
#define N 16
#define M 1000002
#define ll long long
#define MOD 1000000007
using namespace std;
ll n,p,a[N+5],pw[M],lg2[M],inv,sum[N+5];vector<ll> f[N+5];
ll qpow(ll a,ll b){ll res=1;for(;b;b>>=1,a=(a*a)%MOD)if(b&1)res=(res*a)%MOD;return res;}
void init(){
    ;
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)  cin>>a[i];
    inv=qpow(p-1,MOD-2);
    pw[0]=1;for(int i=1;i<=n*n+2;i++)  pw[i]=pw[i-1]*p%MOD;
    for(int i=2;i<(1<<n);i++)  lg2[i]=lg2[i>>1]+1;
    for(int i=0;i<=n;i++)  f[i].resize(1<<(i+1)),f[i].clear();
    f[0][0]=1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<(1<<i);j++){
            for(int k=j;;k=(k-1)&j){
                ll tmp=__builtin_popcount(j)-__builtin_popcount(k);
                f[i][k]=(f[i][k]+f[i-1][j]*pw[i*tmp]%MOD);
                if(f[i][k]>=MOD)  f[i][k]-=MOD;
                if(!k)  break;
            }
        }
        for(int j=0;j<(1<<i);j++)  f[i][j|(1<<i)]=f[i][j];
        for(int j=0;j<(1<<i);j++){
            ll mx=lg2[j]+1;
            f[i][j]=f[i-1][j]*((p==1)?(i-mx+1):(pw[i+1]-pw[mx])%MOD*inv%MOD);
        }
    }
    sum[0]=1;
    for(int i=1;i<=n;i++){
        sum[i]=(sum[i-1]*pw[a[i]])%MOD;
        for(int j=0;j<i;j++)  sum[i]=(sum[i]+sum[j]*f[i-j][0]%MOD)%MOD;
    }
    cout<<sum[n]<<"\n";
    // cout<<f[n][0]<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)  init(),solve();
    return 0;
}