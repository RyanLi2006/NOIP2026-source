#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7;
int C,T,n,p,a[5005],b[5005],c[5005],q[200005];
bool vis[200005];
ll qpow(int x,int y){
    if(!y)return 1;
    ll g=qpow(x,y>>1);
    if(y&1)return g*g%mod*x%mod;
    return g*g%mod;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        memset(vis,0,sizeof(vis));
        scanf("%d%d",&n,&p);
        int st=0;
        for(int i=1;i<=n;i++)scanf("%d",&a[i]),st=st*(n+1)+a[i];
        int l=1,r=0,ans=0;
        vis[st]=1,q[++r]=st;
        while(l<=r){
            int u=q[l++],s=0;
            for(int i=n;i;i--)b[i]=u%(n+1),u/=n+1,s+=b[i];
            (ans+=qpow(p,s))%=mod;
            for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)for(int k=j;k<=n;k++){
                int v=0;
                for(int kk=1;kk<=n;kk++)v=v*(n+1)+(i<=kk && kk<=k?j:b[kk]);
                if(!vis[v])vis[v]=1,q[++r]=v;
            }
        }
        printf("%d\n",ans);
    }
}
