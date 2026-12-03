// Wyh is extremely cute!
// I love Wyh!
// This problem is too difficult to deal with,but I'm already AFO!
#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int maxn=1e3+10;
const int mod=1e9+7;
int c,T,n,p,ans;
int a[maxn],f[maxn],b[maxn],s[maxn],pre[maxn];
struct node{
    int l,r;
}a[maxn];
inline void ipt(){
    scanf("%lld%lld",&n,&p);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    f[0]=1;
    for(int i=1;i<=1e3;i++)f[i]=f[i-1]*p%mod;
}
inline void dfs(int u){
    if(u==n+1){
        int tot=0;
        for(int i=1;i<=n;i++)tot+=b[i];
        for(int i=1;i<=n;i++)pre[i]=pre[i-1]+s[i];
        bool flag=true;
        for(int i=2;i<=n;i++){
            if(b[i]!=b[1]){
                flag=false;
                break;
            }
        }
        if(flag){
            ans+=f[tot];
            return ;
        }
        
        return ;
    }
    int mi=min(a[i],(int)1);
    for(int i=mi;i<=n;i++){
        b[u]=i;
        if(!i)s[u]=1;
        else s[u]=0;
        dfs(u+1);
    }
}
inline void solve(){
    ans=0;
    dfs(1);
    ans%=mod;
    printf("%lld\n",ans);
}
signed main(){
    scanf("%lld%lld",&c,&T);
    while(T--){
        ipt();
        solve();
    }

    return 0;
}