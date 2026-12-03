#include <cstdio>
#define mod 1000000007
using namespace std;
int c,t;
int n,p,a[5005];
int zz[5005];
/*struct Edge{
    int next;
    int to;
}es[5005];
int head[5005],ecnt;
inline void e_add(int u,int v){
    es[ecnt].next=head[u];
    es[ecnt].to=v;
    head[u]=ecnt;
    ecnt++;
}*/
int zans;
inline int ksm(int a,int b){
    int ans=1;
    while(b!=0){
        if(b&1){
            ans=1ll*ans*a%mod;
        }
        a=1ll*a*a%mod;
        b>>=1;
    }
    return ans;
}
void dfs1(int id,int da){
    if(id==n+1){
        zans=(zans+da)%mod;
        return;
    }
    for(int i=1;i<=n;i++){
        zz[id]=i;
        dfs1(id+1,1ll*da*ksm(p,i)%mod);
    }
    if(a[id]==0){
        dfs1(id+1,da);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        zans=0;
        dfs1(1,1);
        printf("%d\n",zans);
    }
    return 0;
}