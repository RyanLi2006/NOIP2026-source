#include<bits/stdc++.h>
using namespace std;

namespace solve{
    const int N=5e3+5,mod=1e9+7;
    inline int& add(int &x,const int y){return x=x+y>=mod?x+y-mod:x+y;}
    inline int qpow(int a,int b){for(int res=1;;a=1ll*a*a%mod,b>>=1)if(!b)return res;else if(b&1)res=1ll*res*a%mod;}
    int a[N],pw[N*N],s[N*N],mul[N],ivp[N];
    using ll=long long;
    int f[N][N],g[N][N];
    inline void solve(){
        int n,p;cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        pw[0]=1;
        for(int i=1;i<=n*n;i++)pw[i]=1ll*pw[i-1]*p%mod;
        memcpy(s,pw,(n*n+1)*sizeof(int));for(int i=1;i<=n*n;i++)add(s[i],s[i-1]);
        if(p!=1){
            mul[0]=1;
            for(int i=1;i<=n;i++)mul[i]=1ll*mul[i-1]*(pw[i]-1)%mod;
            ivp[1]=qpow(p-1,mod-2);
            for(int i=2;i<=n;i++)ivp[i]=1ll*ivp[i-1]*ivp[1]%mod;
        }else{
            mul[0]=1;
            for(int i=1;i<=n;i++)mul[i]=2ll*mul[i-1]%mod;
        }
        for(int i=1;i<=n;i++)g[i][i]=pw[i];
        for(int len=2;len<=n;len++){
            for(int j=len;j<=n;j++){
                int i=j-len+1;
                // if(i==1&&j==2)cerr<<"yes\n";
                g[i][j]=pw[(i+j)*(j-i+1)/2];
                if(p==1)g[i][j]=1ll*g[i][j]*mul[j-i]%mod;
                else g[i][j]=1ll*g[i][j]*mul[j-i+1]%mod*ivp[j-i+1]%mod;
                for(int t=i;t<j;t++)add(g[i][j],mod-1ll*g[i][t]*g[t+1][j]%mod);
            }
        }
        // cerr<<g[1][3]<<'\n';
        f[0][0]=1;
        // cerr<<"1\n";
        for(int i=1;i<=n;i++){
            memset(f[i],0,(i+1)*sizeof(int));
            for(int j=0;j<i;j++)if(f[i-1][j]){
                if(a[i]<i-j||a[i]>i)add(f[i][0],1ll*f[i-1][j]*pw[a[i]]%mod);
                add(f[i][j+1],1ll*f[i-1][j]*(s[i]-s[i-j-1]+mod)%mod);
            }
            for(int t=0;t<i-1;t++)for(int j=0;j<=t;j++)if(f[t][j]&&(a[t+1]>i||a[t+1]<=t+1)){
                add(f[i][j+i-t],1ll*f[t][j]*g[t+1][i]%mod);
            }
            // for(int j=0;j<=i;j++)cerr<<f[i][j]<<' ';cerr<<'\n';
        }
        // cerr<<'\n';
        int ans=0;
        for(int i=0;i<=n;i++)add(ans,f[n][i]);
        cout<<ans<<'\n';
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(NULL);
    cin.tie(0),cout.tie(0);
    int t;cin>>t>>t;
    while(t--)solve::solve();
    return 0;
}