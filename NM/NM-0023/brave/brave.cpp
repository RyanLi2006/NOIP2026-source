#include<bits/stdc++.h>
using namespace std;
const int MAXN=6e5+10;
int n,q;
int a[MAXN],x[MAXN],vis[MAXN];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=1;i<=n;i++) scanf("%d",&x[i]);
        for(int i=1;i<=q;i++){
                int b,y;
                long long r;
                int xx;
                scanf("%d%d%lld",&b,&y,&r);
                if(y>x[n]){
                	printf("%d ",b);
                	continue;
				}
                for(int i=1;i<=n;i++){
                	if(x[i]>y) {
                		xx=i;
						break;
					}
				}
				if(xx>1){
                if(a[xx]>b&&a[xx-1]>b) {
                    printf("%d ",b);
                    continue;
                }
                }else if(xx==1){
                	if(a[xx]>b) {
                    printf("%d ",b);
                    continue;
                }
				}
                long long time=0;
                long long yy=y;
                long long ans=b;
                bool j=true;
                int cnt=xx;
                while(time<=r){
                    if(j){
                    if(a[cnt]>b&&a[cnt-1]>b&&vis[cnt]==0&&vis[cnt-1]==0) {
                    printf("%lld ",ans);
                    break;
                    }
                    time+=x[cnt]-yy;
                    if(time>r){
                        printf("%lld ",ans);
                        break;
                    }
                    if(!vis[cnt]){
                    vis[cnt]=1;
                    yy=x[cnt];
                    if(a[cnt]<b)ans+=a[cnt],cnt++;
                    else j=!j,cnt--;
                    if(cnt==n+1){
                        printf("%lld ",ans);
                        break;
                    }
                    }
                    }else{
                    if(a[cnt]>b&&a[cnt+1]>b&&vis[cnt]==0&&vis[cnt+1]==0) {
                    printf("%lld ",ans);
                    break;
                    }
                    time+=yy-x[cnt];
                    if(time>r){
                        printf("%lld ",ans);
                        break;
                    }
                    if(!vis[cnt]){
                    vis[cnt]=1;
                    yy=x[cnt];
                    if(a[cnt]<=b)ans+=a[cnt],cnt--;
                    else j=!j,cnt++;
                    if(cnt==0){
                        printf("%lld ",ans);
                        break;
                    }
                    }
                    }
                }
                memset(vis,0,sizeof(vis));
        }
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cout<<"\n";
    }
    return 0;
}
