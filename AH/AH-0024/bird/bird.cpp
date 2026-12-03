#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,p,a[20],c[20],ans,vis[20];
const int mod=1e9+7;
int qpow(int a,int b){
    if(b==0) return 1;
    int t=qpow(a,b/2);
    if(b%2==0) return t*t%mod;
    return t*t%mod*a%mod;
}
void dfs(int x){
    if(x==n+1){
            bool f=0;
        for(int i=0;i<(1<<n);i++){
            bool ok=1;
            for(int j=0;j<n;j++){
                if((i>>j)&1) vis[j+1]=1;
                else vis[j+1]=0;
            }
            for(int j=1;j<=n;j++){
                if(!vis[j]&&c[j]==0) ok=0;
                if(vis[j]){
                    if(a[j]!=c[j]) ok=0;
                    continue;
                }
                if(c[j]==0) continue;
                for(int k=min(c[j],j);k<=max(c[j],j);k++){
                    if(vis[k]) ok=0;
                }
                for(int k=1;k<=n;k++){
                    if(vis[k]) continue;
                    if((c[k]<=j&&j<k&&k<=c[j])||(c[j]<=k&&k<j&&j<=c[k])) ok=0;
                }
            }
            if(ok){
                f=1;
            }
        }
        if(f){
            int s=0;
            for(int i=1;i<=n;i++){
                s+=c[i];
            }
            ans=(ans+qpow(p,s))%mod;
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        c[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>C>>T;
    while(T--){
            ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
