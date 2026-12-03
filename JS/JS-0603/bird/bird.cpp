#include<bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
bool vis[1000005];
long long a[5010],ans[5010],cnt[25000010],n,p;
void dfs(int dep){
    long long sum=0;
    for(int i=1;i<=n;i++) sum=sum*10+ans[i];
    if(vis[sum]) return;
    vis[sum]=true;
    sum=0;
    for(int i=1;i<=n;i++) sum+=ans[i];
    cnt[sum]++;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                vector<int>tmp(n+1);
                for(int j=l;j<=r;j++) tmp[j]=ans[j],ans[j]=i;
                dfs(dep+1);
                for(int j=l;j<=r;j++) ans[j]=tmp[j];
            }
        }
    }
}
void solve(){
    memset(cnt,0,sizeof cnt);
    memset(vis,0,sizeof vis);
    scanf("%lld%lld",&n,&p);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
        ans[i]=a[i];
    }
    dfs(1);
    long long res=0,sum=1;
    for(int i=0;i<=n*n;i++){
        res=(res+sum*cnt[i]%MOD)%MOD;
        sum=sum*p%MOD;
    }
    printf("%lld\n",res);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--) solve();
    return 0;
}