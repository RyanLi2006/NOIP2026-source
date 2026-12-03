#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
long long c,t,n,p,l[250005],f[505][250005],a[505];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(f,0,sizeof f);
        cin>>n>>p;
        long long ans=0;
        l[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            // l[i]=1ll*l[i-1]*p%mod;
        }
        for(int i=1;i<=n*n;i++){
            // cin>>a[i];
            l[i]=1ll*l[i-1]*p%mod;
        }
        f[0][0]=1;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n*n;j++){
                if(j>=a[i])f[i][j]=f[i-1][j-a[i]];
                for(int k=0;k<i;k++){
                    for(int l=k+1;l<=i;l++){
                        if(k==i-1&&l==a[i])continue;
                        if(j>=(i-k)*l)f[i][j]=(0ll+f[i][j]+f[k][j-(i-k)*l])%mod;
                        // if(j==0)cout<<"WARN\n";
                    }
                }
                // cout<<f[i][j]<<" ";
            }
            // cout<<"\n";
        }
        for(int i=0;i<=n*n;i++){
            // cout<<f[n][i]<<' ';
            ans=(0ll+ans+1ll*f[n][i]*l[i]%mod)%mod;
        }
        // cout<<"\n";
        cout<<ans<<"\n";
    }
    return 0;
}