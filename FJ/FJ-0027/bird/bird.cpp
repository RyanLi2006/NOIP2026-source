#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
const int mod=1e9+7;
int c,t,n,p,a[5010],w[5010],f[2010][2010][2],g[2010][2010][2],h[510][510],hh[510][510][2][2],ff[510][2][2];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        w[0]=1;
        for(int i=0;i<=n;i++){
            ff[i][0][0]=ff[i][0][1]=ff[i][1][0]=ff[i][1][1]=0;
            for(int j=0;j<=n;j++){
                hh[i][j][0][0]=hh[i][j][0][1]=hh[i][j][1][0]=hh[i][j][1][1]=0;
                f[i][j][0]=f[i][j][1]=0;
                g[i][j][0]=g[i][j][1]=0;
                h[i][j]=0;
            }
        }
        a[0]=-1;a[n+1]=-1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            w[i]=w[i-1]*p%mod;
            f[i][i][1]=1;
            g[i][i][1]=1;
            h[i][i]=w[i];
            hh[i][i][a[i]==a[i-1]][a[i]==a[i+1]]=w[i];
        }
        for(int len=2;len<=n;len++){
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1;
                for(int k=i+1;k<=j;k++){
                    f[i][j][0]=(f[i][j][0]+(f[i][k-1][0]+f[i][k-1][1])*h[k][j])%mod;
                }
                f[i][j][1]=(f[i][j-1][0]+f[i][j-1][1])*w[i]%mod;
                for(int k=i;k<j;k++){
                    g[i][j][0]=(g[i][j][0]+(g[k+1][j][0]+g[k+1][j][1])*h[i][k])%mod;
                }
                g[i][j][1]=(g[i+1][j][0]+g[i+1][j][1])*w[j]%mod;
                for(int k=i;k<=j;k++){
                    h[i][j]=(h[i][j]+g[i][k][1]*f[k][j][1]%mod*w[k])%mod;
                    hh[i][j][a[i]==a[i-1]][a[j]==a[j+1]]=(hh[i][j][a[i]==a[i-1]][a[j]==a[j+1]]+g[i][k][1]*f[k][j][1]%mod*w[k])%mod;
                }
            }
        }
        ff[0][1][1]=1;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                int t=(ff[j-1][0][0]+ff[j-1][0][1]+ff[j-1][1][0]+ff[j-1][1][1])%mod;
                ff[i][0][0]=(ff[i][0][0]+t*hh[j][i][0][1])%mod;
                ff[i][0][1]=(ff[i][0][1]+t*hh[j][i][0][0])%mod;
                t=ff[j-1][0][0]+ff[j-1][0][1];
                ff[i][0][0]=(ff[i][0][0]+t*hh[j][i][1][1])%mod;
                ff[i][0][1]=(ff[i][0][1]+t*hh[j][i][1][0])%mod;
            }
            if(a[i]==i)continue;
            int t=ff[i-1][0][1]+ff[i-1][1][1];
            ff[i][1][1]=(ff[i][1][1]+t*w[a[i]])%mod;
        }
        cout<<(ff[n][0][1]+ff[n][1][1])%mod<<endl;
    }
    return 0;
}
int read(){
    int x=0,sg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')sg=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
    return x*sg;
}
