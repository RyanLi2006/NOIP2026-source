#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[8],vis[777777],ans,pw[40]={1};
void dfs(int bs){
    int A=0,_a[10];
    for(int i=1;i<=n;i++)
        A=A*10+a[i],_a[i]=a[i];
    if(vis[A]&&vis[A]<=bs)return;
    vis[A]=bs;
    if(bs>n)return;
    for(int x=1;x<=n;x++)
        for(int l=1;l<=x;l++)
            for(int r=x;r<=n;r++){
                for(int i=l;i<=r;i++)
                    a[i]=x;
                dfs(bs+1);
                for(int i=1;i<=n;i++)
                    a[i]=_a[i];
            }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=36;i++)
            pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++)
            scanf("%lld",a+i);
        memset(vis,0,sizeof(vis));
        dfs(1);
        ans=0;
        for(int i=0;i<=666666;i++)
            if(vis[i]){
                int sum=0;
                for(int j=n,k=i;j;j--)
                    sum+=k%10,k/=10;
                (ans+=pw[sum])%=mod;
            }
        printf("%lld\n",ans);
    }
}