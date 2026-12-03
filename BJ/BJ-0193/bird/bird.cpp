#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1000000007;
ll n,a[5010],f[5010][5010],pp[5010],p,pre[5010];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        memset(f,0,sizeof f);
        for(int i=1;i<=n;i++)cin>>a[i];
        pp[0]=1;
        for(int i=1;i<=5000;i++){
            pp[i]=pp[i-1]*p%mod;
        }
        for(int i=0;i<=n;i++){
            f[1][i]=pp[i];
        }
        for(int i=2;i<=n;i++){
            for(int j=0;j<=n;j++){
                if(j==0){
                    for(int k=0;k<i;k++){
                        f[i][j]+=f[i-1][k]*pp[j];
                        f[i][j]%=mod;
                    }
                    continue;
                }
                if(j<i){
                    for(int k=1;k<i;k++){
                        f[i][j]+=f[i-1][k]*pp[j];//ok
                        f[i][j]%=mod;
                    }
                }else {
                    for(int k=0;k<=n;k++){
                        f[i][j]+=f[i-1][k]*pp[j];//ok
                        f[i][j]%=mod;
                    }
                }
            }
        }
        ll ans=0;
        for(int i=0;i<=n;i++){
            ans+=f[n][i];
            ans%=mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}
