#include<bits/stdc++.h>
using namespace std;
const int N=15,M=1e9+7,O=1e7+5;
int c,T;
int n,p,pw[N],pww[N*N];
int a[N],b[N];
int q[O];
bool vis[O];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&p);
        pw[0]=1;
        for(int i=1;i<=n;i++)pw[i]=pw[i-1]*(n+1);
        pww[0]=1;
        for(int i=1;i<=n*n;i++)pww[i]=1ll*pww[i-1]*p%M;
        int sta=0;
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            sta+=pw[i-1]*a[i];
        }
        int res=0;
        int h=1,t=0;
        memset(vis,0,sizeof(vis));
        vis[sta]=1;
        q[++t]=sta;
        while(h<=t){
            int u=q[h++],cnt=0;
            for(int i=1;i<=n;i++)b[i]=u/pw[i-1]%(n+1),cnt+=b[i];
            res=(res+pww[cnt])%M;
            for(int x=1;x<=n;x++){
                for(int l=1;l<=x;l++){
                    for(int r=x;r<=n;r++){
                        int v=0;
                        for(int i=1,j;i<=n;i++){
                            j=((i>=l&&i<=r)?x:b[i]);
                            v+=j*pw[i-1];
                        }
                        if(vis[v])continue;
                        vis[v]=1;
                        q[++t]=v;
                    }
                }
            }
        }
        printf("%d\n",res);
    }
    return 0;
}