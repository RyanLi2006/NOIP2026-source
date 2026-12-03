#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=10;
const ll mod=1e9+7;
int c,T,n,p,a[N],b[N];
ll ans,mc[N*N];
bool t[N];

inline void dfs(int x){
    if(x==0){
        ll num=0;
        for(int i=1;i<=n;i++)
            num+=b[i];
        ans=(ans+mc[num])%mod;
        return;
    }
    for(int i=n;i;i--)
        if(t[i]||a[x]==i||x>=i){
            b[x]=i;
            t[i]=true;
            dfs(x-1);
            t[i]=false;
        }
    if(a[x]==0){
        b[x]=0;
        dfs(x-1);
    }
    return;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    for(;T--;){
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        mc[0]=1;
        for(int i=1;i<=40;i++)
            mc[i]=(mc[i-1]*p)%mod;
        ans=0;
        dfs(n);
        printf("%lld\n",ans);
    }
    return 0;
}
