#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int vis[500005],x[500005],y,d,v;
ll b,r,a[500005],sum[500005],g[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c1,t;
    scanf("%d%d",&c1,&t);
    while(t--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%d",&x[i]);
        if(c1>=15&&c1<=17){
            g[1]=a[1];
            memset(sum,0,sizeof(sum));
            for(int i=1;i<=n;i++){
                sum[i]=sum[i-1]+a[i];
                if(a[i]-a[i-1]>0)g[i]=max(a[i]-sum[i-1],g[i-1]);
                else g[i]=g[i-1];
            }
            for(int i=1;i<=q;i++){
                scanf("%lld%d%lld",&b,&y,&r);
                v=upper_bound(x+1,x+n+1,y+r)-x-1;
                int v2=upper_bound(g+1,g+n+1,b)-g-1;
                printf("%lld ",sum[min(v,v2)]+b);
            }
            printf("\n");
            continue;
        }
        for(int i=1;i<=q;i++){
            memset(vis,0,sizeof(vis));
            scanf("%lld%d%lld",&b,&y,&r);
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            d=1,v=upper_bound(x+1,x+n+1,y)-x;
            if(x[v]-y>r){
                printf("%lld ",b);
                continue;
            }
            r-=x[v]-y;
            if(b>=a[v]){
                b+=a[v];
                vis[v]=1;
            }else d=0;
            while(1){
                if(d==1){
                    if(v+1>n||x[v+1]-x[v]>r)break;
                    r-=x[v+1]-x[v];
                    v++;
                    if(!vis[v]){
                        if(b>=a[v]){
                            b+=a[v];
                            vis[v]=1;
                        }else d=0;
                    }
                }else{
                    if(v-1<0||x[v]-x[v-1]>r)break;
                    r-=x[v]-x[v-1];
                    v--;
                    if(!vis[v]){
                        if(b>=a[v]){
                            b+=a[v];
                            vis[v]=1;
                        }else d=1;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
