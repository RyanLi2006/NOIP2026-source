#include<bits/stdc++.h>
using namespace std;
long long c,t,f[5001][5001],n,p,mod=1000000007,g[5001][5001],a[5001];
long long fpow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1){
            ans=ans*a%mod;
            b>>=1;
        }
        a=a*a%mod;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c==3){
        while(t--){
            cin>>n>>p;
            memset(g,0,sizeof g);
            memset(f,0,sizeof f);
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                f[i][1]=i;f[1][i]=1;
                f[i][0]=1;
                g[1][i]=(g[i-1][1]+fpow(p,a[i]))%mod;
                g[i][1]=(fpow(p,a[1])*i)%mod;
                g[i][0]=0;
            }
            for(int i=2;i<=n;i++){
                for(int j=1;j<=n;j++){
                    for(int k=0;j-k>=0;k++){
                        f[i][j]=(f[i-1][j-k]+f[i][j])%mod;
                        long long h=g[i-1][j-k];
                        for(int l=1;l<=k;l++){
                            h=(h+fpow(p,a[l+i-1]))%mod;
                        }
                        h=h*f[i-1][j-k]%mod;
                        g[i][j]=(g[i][j]+h)%mod;
                    }
                }
            }
            cout<<g[n][n]<<'\n';
        }
    }
    return 0;
}
