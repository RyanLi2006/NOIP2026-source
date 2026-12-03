#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5000+10;
const int maxv=10000000+10;
const int mod=1e9+7;
int tid,T,n,p,pmx=0,a[maxn],b[maxn],c[maxn];
ll ans=0,qp[maxn];
bool vis[maxn],pvis[maxn];
void init(){
    qp[0]=1;
    for(int i=1;i<=n;i++) qp[i]=(qp[i-1]*p)%mod;
    return ;
}
void work(){
    int ps=0;
    for(int i=1;i<=n;i++) ps=ps*10+b[i];
    if(pvis[ps]) return ;
    ll s=1;
    for(int i=1;i<=n;i++) s=(s*qp[b[i]])%mod;
    pmx=max(pmx,ps); pvis[ps]=true;
    ans=(ans+s)%mod;
    return ;
}
void dfs(int x){
    work();
    if(x>n) return ;
    for(int i=1;i<=n;i++){
        if(vis[i]) continue;
        vis[i]=true;
        for(int j=1;j<=n;j++) c[j]=b[j];
        for(int l=i;l>=1;l--){
            for(int r=i;r<=n;r++){
                for(int j=l;j<=r;j++) b[j]=i;
                dfs(x+1);
                for(int j=1;j<=n;j++) b[j]=c[j];
            }
        }
        vis[i]=false;
    }
    return ;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>tid>>T;
    while(T--){
        scanf("%d%d",&n,&p); init();
        for(int i=1;i<=n;i++) scanf("%d",&a[i]),b[i]=a[i];
        ans=0; dfs(1);
        printf("%lld\n",ans);
        for(int i=0;i<=pmx;i++) pvis[i]=false;
    }
    return 0;
}