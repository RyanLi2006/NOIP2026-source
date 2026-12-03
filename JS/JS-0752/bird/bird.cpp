#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;
int c,t,n,p,a[5010],f[11][11],g[5010],ans[5010];
int qpow(int a,int b){
    int res=1;
    for(;b;b>>=1,a=a*a%MOD) if(b&1) res=res*a%MOD;
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(cin>>c>>t;t;t--){
        cin>>n>>p;bool fb=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=0) fb=0;
        }
        if(c==3){
            g[0]=1;ans[0]=1;
            for(int i=1;i<=n;i++){
                for(int j=1;j<i;j++) g[i]=(g[i]+g[i-1]*qpow(p,j)%MOD)%MOD;
                for(int j=0;j<i;j++) g[i]=(g[i]+g[j]*qpow(p,i*(i-j))%MOD)%MOD;
                //cout<<g[i]<<" ";
            }
            cout<<g[n]<<"\n";
        }
        if(fb){
            g[0]=1;ans[0]=1;
            for(int i=1;i<=n;i++){
                for(int j=1;j<i;j++) g[i]=(g[i]+g[i-1]*qpow(p,j)%MOD)%MOD;
                for(int j=0;j<i;j++) g[i]=(g[i]+g[j]*qpow(p,i*(i-j))%MOD)%MOD;
                //cout<<g[i]<<" ";
            }
            for(int i=1;i<=n+1;i++){
                for(int j=0;j<i;j++){
                    ans[i]=(ans[i]+ans[j]*g[i-j-1]%MOD*(j==i-1?1:qpow(p,(i-j-1)*j))%MOD)%MOD;
                }
                //cout<<ans[i]<<" ";
            }
            cout<<ans[n+1]<<"\n";continue;
        }
    }
    return 0;
}