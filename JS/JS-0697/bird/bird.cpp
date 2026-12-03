#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,a[N],ans,b[N];
map<unsigned int,int>mp;
bool vis[N];
int ksm(int x,int y){
    int res=1;
    while(y){
        if(y&1){
            res=res*x%mod;
        }
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
void dfs(int nw){
    unsigned int hsh=0;
    int sm=0;
    for(int i=1;i<=n;i++){
        hsh=hsh*10+b[i];
        sm+=b[i];
    }
    if(!mp[hsh]){
        ans+=ksm(p,sm);
    }
    mp[hsh]=1;
    if(nw==n+1){
        return;
    }
    for(int i=1;i<=n;i++){
        if(vis[i])continue;
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                int lst[4];
                for(int j=l;j<=r;j++){
                    lst[j]=b[j];
                    b[j]=i;
                }
                vis[i]=1;
                dfs(nw+1);
                vis[i]=0;
                for(int j=l;j<=r;j++){
                    b[j]=lst[j];
                }
            }
        }
    }
}
void solve(){
    ans=0;
    mp.clear();
    scanf("%lld %lld",&n,&p);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
        b[i]=a[i];
    }
    dfs(1);
    printf("%lld\n",ans);
    return ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        solve();
    }
    return 0;
}