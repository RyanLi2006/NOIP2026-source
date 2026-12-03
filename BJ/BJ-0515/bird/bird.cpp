#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+10,mod=1e9+7;
int lhl,t,n,p,a[maxn];
int dp[2][maxn],s[maxn];
int qpow[maxn];
int b[maxn],c[maxn],ans;
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++) c[i]=a[i];
        for(int k=1;k<=100;k++){
            for(int i=1;i<=n;i++){
                if(b[i]==c[i]) continue;
                if(b[i]>=i){
                    for(int j=i;j<=b[i];j++){
                        c[j]=b[i];
                    }
                }else{
                    for(int j=b[i];j<=i;j++){
                        c[j]=b[i];
                    }
                }
                bool f=1;
                for(int i=1;i<=n;i++){
                    if(b[i]!=c[i]) f=0;
                }
                if(f){
                    for(int i=1;i<=n;i++){
                        ans+=qpow[b[i]];
                        if(ans>=mod) ans-=mod;
                    }
                    return;
                }
            }
        }
        return;
    }
    for(int i=1;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>lhl>>t;
    while(t--){
        cin>>n>>p;
        qpow[0]=1;
        for(int i=1;i<=n;i++) qpow[i]=1ll*qpow[i-1]*p%mod;
        for(int i=1;i<=n;i++) cin>>a[i];
        dp[0][0]=1;
        for(int i=1;i<=n;i++) s[i]=1;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                dp[i&1][j]=1ll*s[j]*(a[i]!=i&&i==j?qpow[j]+qpow[a[i]]:qpow[j])%mod;
            }
            for(int j=1;j<=n;j++) s[j]=(s[j-1]+dp[i&1][j])%mod;
        }
        cout<<s[n]<<'\n';
    }
    return 0;
}
